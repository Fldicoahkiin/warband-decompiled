// FUN_0050ea90  Windows 0x50ea90

void FUN_0050ea90(void *param_1,int param_2)

{
  undefined4 *this;
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  uint local_10;
  int local_c;
  undefined4 *local_8 [2];
  
  FUN_00452fb0(param_1,(undefined4 *)(param_2 + 0xe4));
  local_c = 0;
  if (0 < *(int *)(param_2 + 0x98)) {
    piVar4 = (int *)(param_2 + 0x4c);
    do {
      local_10 = 0;
      if (piVar4[1] - *piVar4 >> 2 != 0) {
        do {
          iVar2 = *(int *)(*piVar4 + local_10 * 4);
          iVar5 = *(int *)(iVar2 + 0xa0);
          if (iVar5 == 0) {
            iVar5 = iVar2;
          }
          this = (undefined4 *)FUN_00624936(0xb8);
          if (this == (undefined4 *)0x0) {
            this = (undefined4 *)0x0;
          }
          else {
            FUN_00452e40(this);
            puVar1 = this + 0x24;
            iVar2 = 5;
            do {
              puVar1[5] = 0;
              *puVar1 = 0;
              puVar1 = puVar1 + 1;
              iVar2 = iVar2 + -1;
            } while (iVar2 != 0);
          }
          local_8[0] = this;
          FUN_00452fb0(this,(undefined4 *)(iVar5 + 4));
          FUN_005033a0(this,local_c,iVar5);
          iVar2 = *(int *)((int)param_1 + 0x94);
          if (iVar2 == 0) {
            uVar3 = 0;
          }
          else {
            uVar3 = *(int *)((int)param_1 + 0x9c) - iVar2 >> 2;
          }
          puVar1 = *(undefined4 **)((int)param_1 + 0x98);
          if ((uint)((int)puVar1 - iVar2 >> 2) < uVar3) {
            *puVar1 = this;
            *(undefined4 **)((int)param_1 + 0x98) = puVar1 + 1;
          }
          else {
            FUN_00438900(puVar1,1,local_8);
          }
          local_10 = local_10 + 1;
        } while (local_10 < (uint)(piVar4[1] - *piVar4 >> 2));
      }
      local_c = local_c + 1;
      piVar4 = piVar4 + 4;
    } while (local_c < *(int *)(param_2 + 0x98));
  }
  return;
}

