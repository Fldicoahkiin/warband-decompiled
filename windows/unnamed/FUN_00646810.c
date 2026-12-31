// FUN_00646810  Windows 0x646810

void FUN_00646810(void)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int local_c;
  uint local_8;
  uint local_4;
  
  piVar4 = (int *)&DAT_02dad268;
  local_c = 0;
  local_8 = 0;
  local_4 = 0x80000000;
  puVar3 = DAT_02dad268;
  if (DAT_02dad268 != (undefined4 *)0x0) {
    do {
      if (*(int *)puVar3[2] == 0) {
        iVar2 = (*(code *)*puVar3)();
        if (iVar2 != 0) {
          *(int *)puVar3[2] = iVar2;
          goto LAB_0064684f;
        }
        if (local_8 == (local_4 & 0x3fffffff)) {
          FUN_00645410(&local_c,4);
        }
        *(undefined4 **)(local_c + local_8 * 4) = puVar3;
        local_8 = local_8 + 1;
        puVar3 = (undefined4 *)puVar3[1];
        *(undefined4 *)(*piVar4 + 4) = 0;
        *piVar4 = (int)puVar3;
      }
      else {
LAB_0064684f:
        piVar4 = puVar3 + 1;
        puVar3 = (undefined4 *)*piVar4;
      }
    } while (puVar3 != (undefined4 *)0x0);
    while (local_8 != 0) {
      uVar1 = local_8;
      while (uVar1 = uVar1 - 1, -1 < (int)uVar1) {
        puVar3 = *(undefined4 **)(local_c + uVar1 * 4);
        iVar2 = (*(code *)*puVar3)();
        if (iVar2 != 0) {
          *(int *)puVar3[2] = iVar2;
          *piVar4 = (int)puVar3;
          local_8 = local_8 - 1;
          piVar4 = puVar3 + 1;
          *(undefined4 *)(local_c + uVar1 * 4) = *(undefined4 *)(local_c + local_8 * 4);
        }
      }
    }
  }
  uVar1 = local_4;
  local_8 = 0;
  if (-1 < (int)local_4) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(local_c,uVar1 * 4,0x18);
  }
  return;
}

