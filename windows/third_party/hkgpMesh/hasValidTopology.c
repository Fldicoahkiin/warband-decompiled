// hkgpMesh::hasValidTopology(bool) const  Windows 0x647f80

int __thiscall FUN_00647f80(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  char *pcVar6;
  undefined1 local_200 [500];
  undefined4 uStack_c;
  
  if (param_2 < 0x2000) {
    TlsGetValue(DAT_02dad240);
    iVar1 = FUN_00645ab0(param_2,param_3);
    return iVar1;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x28c));
  iVar1 = param_1[6];
  piVar4 = (int *)0x0;
  if (0 < iVar1) {
    piVar2 = param_1 + 7;
    iVar5 = iVar1;
    do {
      if ((char)*piVar2 == '\x01') {
        if ((param_2 <= piVar2[1]) && ((piVar4 == (int *)0x0 || (piVar2[1] < piVar4[1])))) {
          piVar4 = piVar2;
        }
      }
      piVar2 = piVar2 + 5;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
    if (piVar4 != (int *)0x0) {
      iVar1 = piVar4[2];
      *(char *)piVar4 = '\0';
      goto LAB_006480df;
    }
  }
  iVar3 = 1;
  for (iVar5 = param_2 + 0x40; 0 < iVar5; iVar5 = iVar5 >> 1) {
    iVar3 = iVar3 * 2;
  }
  if (iVar1 < 0x80) {
    param_1[6] = iVar1 + 1;
    piVar4 = param_1 + iVar1 * 5 + 7;
    piVar4[1] = iVar3 + -0x40;
    *(undefined1 *)piVar4 = 0;
    iVar1 = (**(code **)(*param_1 + 0xc))(iVar3 + -0x40,param_3);
    piVar4[2] = iVar1;
    piVar4[3] = param_3;
    *(undefined1 *)(piVar4 + 4) = 0;
    iVar1 = piVar4[2];
  }
  else {
    FUN_00651c90(local_200,0x200);
    pcVar6 = 
    " currently available and out of big block memory slots. Allocating unmanaged system memory.";
    iVar1 = param_2;
    FUN_00651600("No runtime block of size ");
    FUN_006516c0(iVar1);
    FUN_00651600(pcVar6);
    (**(code **)(*DAT_02dad2d0 + 0xc))
              (1,0xaf55adde,local_200,".\\Memory\\Memory\\Pool\\hkPoolMemory.cpp",0x3c5);
    FUN_00651520();
    iVar1 = (**(code **)(*param_1 + 0xc))(param_2,uStack_c);
  }
LAB_006480df:
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x28c));
  return iVar1;
}

