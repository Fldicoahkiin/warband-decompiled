// hkFileSystem::Iterator::nameAcceptable(char const*, char const*)  Linux 0x10f75c0

/* hkFileSystem::Iterator::nameAcceptable(char const*, char const*) */

bool hkFileSystem::Iterator::nameAcceptable(char *param_1,char *param_2)

{
  char cVar1;
  bool bVar2;
  
  bVar2 = false;
  if ((*param_1 != '\0') &&
     (((*param_1 != '.' || ((param_1[1] != '\0' && ((param_1[1] != '.' || (param_1[2] != '\0'))))))
      && (bVar2 = true, param_2 != (char *)0x0)))) {
    cVar1 = hkString::endsWith(param_1,param_2 + 1);
    bVar2 = cVar1 != '\0';
  }
  return bVar2;
}

