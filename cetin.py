"""
15-ci Qrup: Silindr — Çətin Səviyyə (3D Silindr Səthinin Vizualizasiyası)

Proqramı başlatmazdan əvvəl lazım olan kitabxanalar:
    pip install matplotlib numpy

Qeyd: Qrafiklər üçün 'matplotlib' və 3D görüntülər üçün 'mpl_toolkits.mplot3d'
istifadə olunur.

Test nümunələri:
    Test 1:
        Giriş: R = 17, h = 22
        Gözlənilən çıxış: Radiusu 17, hündürlüyü 22 olan 3D silindr səthinin
        qrafik pəncərəsi açılır.

    Test 2:
        Giriş: R = 8, h = 15
        Gözlənilən çıxış: Radiusu 8, hündürlüyü 15 olan 3D silindr səthinin
        qrafik pəncərəsi açılır.

    Xüsusi hal testi (mənfi/sıfır/yanlış giriş):
        Giriş: R = -5 və ya abc
        Gözlənilən çıxış: Xəta mesajı çap olunur və düzgün müsbət ədəd
        daxil edilənə qədər yenidən soruşulur.
"""

import math
import matplotlib.pyplot as plt
import numpy as np


def enter_a_positive_number(message):
    while True:
        val_str = input(message).strip().replace(",", ".")
        try:
            val = float(val_str)
            if math.isnan(val) or math.isinf(val) or val <= 0:
                print("Xəta: Dəyər sıfırdan böyük müsbət ədəd olmalıdır. Yenidən cəhd edin.")
                continue
            return val
        except ValueError:
            print("Xəta: Zəhmət olmasa, düzgün ədəd daxil edin.")


def draw_3d_cylinder(radius, height):
    theta_step = 60
    z_step = 20

    theta_values = [2 * math.pi * i / theta_step for i in range(theta_step + 1)]
    z_values = [height * j / z_step for j in range(z_step + 1)]

    X, Y, Z = [], [], []
    for z in z_values:
        x_line, y_line, z_line = [], [], []
        for theta in theta_values:
            x_line.append(radius * math.cos(theta))
            y_line.append(radius * math.sin(theta))
            z_line.append(z)
        X.append(x_line)
        Y.append(y_line)
        Z.append(z_line)

    X = np.array(X)
    Y = np.array(Y)
    Z = np.array(Z)

    fig = plt.figure(figsize=(8, 6))
    ax = fig.add_subplot(111, projection="3d")

    ax.plot_surface(X, Y, Z, alpha=0.85, edgecolor="none")

    ax.set_title(f"3D Silindr (R = {radius}, h = {height})")
    ax.set_xlabel("X")
    ax.set_ylabel("Y")
    ax.set_zlabel("Z")

    max_limit = max(radius, height) * 1.1
    ax.set_xlim(-max_limit, max_limit)
    ax.set_ylim(-max_limit, max_limit)
    ax.set_zlim(0, max(height * 1.1, max_limit))

    plt.tight_layout()
    plt.show()


def main():
    print("3D Silindr Səthinin Vizualizasiyası")
    radius = enter_a_positive_number("Silindrin radiusunu daxil edin (R > 0): ")
    height = enter_a_positive_number("Silindrin hündürlüyünü daxil edin (h > 0): ")
    draw_3d_cylinder(radius, height)


if __name__ == "__main__":
    main()