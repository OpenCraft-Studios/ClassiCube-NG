// Copyright (c) 2027, OpenCraft Studios
// SPDX-License-Identifier: BSD-3-Clause
#pragma once
#include <Core.h>

#define min(x, y) ((x) < (y) ? (x) : (y))
#define max(x, y) ((x) > (y) ? (x) : (y))

#define Array_Elems(arr) (sizeof(arr) / sizeof(arr[0]))

/**
 * Rounds up value to the nearest multiple of alignment (must be power of two)
 * E.g. CC_ALIGNUP(11, 8) becomes 16
 */
#define CC_ALIGNUP(val, alignment) (((val) + ((alignment) - 1)) & -(alignment))

union IntAndFloat { float f; cc_int32 i; cc_uint32 u; };

#define QuickSort_Swap_Maybe() do {                          \
		if (i <= j) {                                        \
			key = keys[i]; keys[i] = keys[j]; keys[j] = key; \
			i++; j--;                                        \
		}                                                    \
	} while (0)                                              \

#define QuickSort_Swap_KV_Maybe() do {                                   \
		if (i <= j) {                                                    \
			key = keys[i]; keys[i] = keys[j]; keys[j] = key;             \
			value = values[i]; values[i] = values[j]; values[j] = value; \
			i++; j--;                                                    \
		}                                                                \
	} while(0)

#define QuickSort_Recurse(quickSort) do {           \
		if (j - left <= right - i) {                \
			if (left < j) { quickSort(left, j); }   \
			left = i;                               \
		} else {                                    \
			if (i < right) { quickSort(i, right); } \
			right = j;                              \
		}                                           \
	} while (0)

#define LinkedList_Append(item, head, tail) do {                \
		if (!head) { head = item; } else { tail->next = item; } \
		tail       = item;                                      \
		item->next = NULL;                                      \
	} while (0)

#define LinkedList_Remove(item, cur, head, tail) do {      \
		cur = head;                                        \
		if (head == item) head = item->next;               \
		while (cur) {                                      \
			if (cur->next == item) cur->next = item->next; \
			tail = cur;                                    \
			cur  = cur->next;                              \
		}                                                  \
	} while(0)
