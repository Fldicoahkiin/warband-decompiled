// FUN_00648100  Windows 0x648100

void __thiscall FUN_00648100(int *param_1,int param_2,int param_3,undefined4 param_4)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  int *piVar2;
  undefined1 local_200 [504];
  undefined4 uStack_8;
  
  if (param_3 < 0x2000) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_2,param_3,param_4);
    return;
  }
  lpCriticalSection = (LPCRITICAL_SECTION)(param_1 + 0x28c);
  EnterCriticalSection(lpCriticalSection);
  iVar1 = 0;
  if (0 < param_1[6]) {
    piVar2 = param_1 + 7;
    do {
      if (piVar2[2] == param_2) {
        *(undefined1 *)piVar2 = 1;
        LeaveCriticalSection(lpCriticalSection);
        return;
      }
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 5;
    } while (iVar1 < param_1[6]);
  }
  FUN_00651c90(local_200,0x200);
  FUN_00651600("Deallocating unmanaged big block.");
  (**(code **)(*DAT_02dad2d0 + 0xc))
            (1,0xaf55addf,local_200,".\\Memory\\Memory\\Pool\\hkPoolMemory.cpp",0x3e1);
  FUN_00651520();
  (**(code **)(*param_1 + 0x10))(param_2,param_3,uStack_8);
  LeaveCriticalSection(lpCriticalSection);
  return;
}

