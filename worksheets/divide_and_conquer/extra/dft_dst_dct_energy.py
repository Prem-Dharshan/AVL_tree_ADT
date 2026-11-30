import numpy as np
import scipy.fftpack

# Given image data
image_data = np.array([[52, 55, 61, 66, 70, 61, 64, 73],
                      [63, 59, 55, 90, 109, 85, 69, 72],
                      [62, 59, 68, 113, 144, 104, 66, 73],
                      [63, 58, 71, 122, 154, 106, 70, 69],
                      [67, 61, 68, 104, 126, 88, 68, 70],
                      [79, 65, 60, 70, 77, 68, 58, 75],
                      [85, 71, 64, 59, 55, 61, 65, 83],
                      [87, 79, 69, 68, 65, 76, 78, 94]])

# Compute DFT
dft_coeffs = np.fft.fft2(image_data)
dft_energy = np.sum(np.abs(dft_coeffs) ** 2)

# Compute DST
dst_coeffs = scipy.fftpack.dstn(image_data, type=1)
dst_energy = np.sum(np.abs(dst_coeffs) ** 2)

# Compute DCT
dct_coeffs = scipy.fftpack.dctn(image_data, type=2)
dct_energy = np.sum(np.abs(dct_coeffs) ** 2)

print("DFT Energy:", dft_energy)
print("DST Energy:", dst_energy)
print("DCT Energy:", dct_energy)
