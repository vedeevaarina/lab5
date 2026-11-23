#ifndef STORAGE_H
#define STORAGE_H

#include "db.h"

void save_to_file(Tech *head, const char *filename);
Tech* load_from_file(const char *filename);

#endif
