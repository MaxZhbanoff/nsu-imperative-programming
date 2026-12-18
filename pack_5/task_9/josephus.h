#pragma once

enum { MAX_PEOPLE = 5000 };

/**
 * Записывает в массив order длиной n порядок выбывания при шаге k.
 * Последний элемент массива содержит номер оставшегося участника.
 */
void elimination_order(int n, int k, int order[]);
