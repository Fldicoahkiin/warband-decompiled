// path_is_directory(char const*)  Linux 0xebce20

/* path_is_directory(char const*) */

undefined8 path_is_directory(char *param_1)

{
  DIR *__dirp;
  dirent *pdVar1;
  
  __dirp = opendir(param_1);
  if (__dirp != (DIR *)0x0) {
    pdVar1 = readdir(__dirp);
    if ((pdVar1 != (dirent *)0x0) && (pdVar1->d_type == '\x04')) {
      closedir(__dirp);
      return 1;
    }
    closedir(__dirp);
  }
  return 0;
}

