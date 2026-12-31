// FUN_00759b10  Windows 0x759b10

void __fastcall FUN_00759b10(LPCRITICAL_SECTION param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  LPVOID pvVar3;
  int iVar4;
  HANDLE *ppvVar5;
  
  if (param_1[1].OwningThread != (HANDLE)0x0) {
    FUN_0075a4c0(1);
  }
  if (((char)param_1[5].LockCount != '\0') && (0 < param_1[6].LockCount)) {
    ppvVar5 = (HANDLE *)&param_1[5].RecursionCount;
    iVar4 = 0;
    do {
      puVar1 = *ppvVar5;
      if (puVar1 != (undefined4 *)0x0) {
        FUN_0075b030();
        pvVar3 = TlsGetValue(DAT_02dad240);
        if (*(int *)((int)pvVar3 + 0x44) < *(int *)((int)pvVar3 + 0x34)) {
          *(int *)((int)pvVar3 + 0x44) = *(int *)((int)pvVar3 + 0x44) + 1;
          *puVar1 = *(undefined4 *)((int)pvVar3 + 0x40);
          *(undefined4 **)((int)pvVar3 + 0x40) = puVar1;
        }
        else {
          FUN_00645620(1,puVar1,1);
        }
      }
      iVar4 = iVar4 + 1;
      ppvVar5 = ppvVar5 + 1;
    } while (iVar4 < param_1[6].LockCount);
  }
  uVar2 = param_1[0x10].LockCount;
  if (-1 < (int)uVar2) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1[0xf].SpinCount,(uVar2 & 0x3fffffff) * 0xc,0x18);
  }
  FUN_0075a050();
  DeleteCriticalSection(param_1);
  if (param_1[1].LockCount != 0) {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_02dad26c);
    *(LONG *)(param_1[1].LockCount + 0x20) = param_1[1].RecursionCount;
    if (param_1[1].RecursionCount != 0) {
      *(LONG *)(param_1[1].RecursionCount + 0x1c) = param_1[1].LockCount;
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_02dad26c);
  }
  return;
}

