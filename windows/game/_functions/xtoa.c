// xtoa  Windows 0x627b18

/* Library Function - Single Match
    _xtoa@16
   
   Library: Visual Studio 2008 Release
   __stdcall xtoa,16 */

void xtoa(uint param_1,int param_2)

{
  char *pcVar1;
  uint in_EAX;
  uint uVar2;
  char *in_ECX;
  char *pcVar3;
  char cVar4;
  
  pcVar1 = in_ECX;
  if (param_2 != 0) {
    *in_ECX = '-';
    in_ECX = in_ECX + 1;
    in_EAX = -in_EAX;
    pcVar1 = in_ECX;
  }
  do {
    pcVar3 = pcVar1;
    uVar2 = in_EAX / param_1;
    cVar4 = (char)(in_EAX % param_1);
    if (in_EAX % param_1 < 10) {
      cVar4 = cVar4 + '0';
    }
    else {
      cVar4 = cVar4 + 'W';
    }
    *pcVar3 = cVar4;
    in_EAX = uVar2;
    pcVar1 = pcVar3 + 1;
  } while (uVar2 != 0);
  pcVar3[1] = '\0';
  do {
    cVar4 = *pcVar3;
    *pcVar3 = *in_ECX;
    pcVar3 = pcVar3 + -1;
    *in_ECX = cVar4;
    in_ECX = in_ECX + 1;
  } while (in_ECX < pcVar3);
  return;
}

