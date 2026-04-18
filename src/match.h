#include <stddef.h>
#ifndef MATCH_H
#define MATCH_H MATCH_H

#include <math.h>

#ifdef __cplusplus
extern "C" {
#endif

typedef double score_t;
#define SCORE_MAX INFINITY
#define SCORE_MIN -INFINITY

#define MATCH_MAX_LEN 1024

int has_match(const char *needle, const char *haystack);
score_t match_positions(const char *needle, const char *haystack, size_t *positions, size_t *out_count);
score_t match(const char *needle, const char *haystack);

#ifdef __cplusplus
}
#endif

#endif
