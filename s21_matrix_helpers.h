#ifndef S21_MATRIX_HELPERS_H
#define S21_MATRIX_HELPERS_H

#include <stddef.h>

#include "s21_matrix.h"

int s21_is_valid_matrix(const s21_matrix *A);
int s21_allocate_rows(int rows, int columns, double ***matrix);

int s21_check_same_size(const s21_matrix *A, const s21_matrix *B);
int s21_prepare_result(int rows, int columns, s21_matrix *result);
int s21_check_multiplication_dims(const s21_matrix *A, const s21_matrix *B);
double s21_dot_product_row_col(const s21_matrix *A, const s21_matrix *B, int row, int col);

int s21_double_equal(double a, double b);
int s21_prepare_transpose_result(const s21_matrix *A, s21_matrix *result);

int s21_is_square(const s21_matrix *A);
int s21_get_minor(const s21_matrix *A, int skip_row, int skip_col, s21_matrix *minor);
double s21_determinant_recursive(s21_matrix *A);
int s21_determinant_validate(const s21_matrix *A, const double *result);

int s21_calc_complements_validate(const s21_matrix *A, const s21_matrix *result);
int s21_fill_complements(const s21_matrix *A, s21_matrix *result);
int s21_inverse_validate(const s21_matrix *A, double *det);
int s21_transpose_complements(const s21_matrix *complements, s21_matrix *result);
int s21_multiply_by_scalar(s21_matrix *A, double scalar, s21_matrix *result);


#endif