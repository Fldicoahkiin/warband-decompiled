// FUN_00514840  Windows 0x514840

void __thiscall FUN_00514840(int param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *local_4;
  
  iVar2 = *(int *)(param_2 + 4);
  uVar5 = 0;
  if (*(int *)(param_2 + 8) - iVar2 >> 2 != 0) {
    do {
      local_4 = (undefined4 *)(iVar2 + uVar5 * 4);
      if (*(int *)(iVar2 + uVar5 * 4) != 0) {
        if (param_3 == -1) {
          iVar2 = *(int *)(param_1 + 4);
          if (iVar2 == 0) {
            uVar4 = 0;
          }
          else {
            uVar4 = *(int *)(param_1 + 0xc) - iVar2 >> 2;
          }
          puVar3 = *(undefined4 **)(param_1 + 8);
          if ((uint)((int)puVar3 - iVar2 >> 2) < uVar4) {
            *puVar3 = *local_4;
            *(undefined4 **)(param_1 + 8) = puVar3 + 1;
          }
          else {
            FUN_00438900(puVar3,1,local_4);
          }
        }
        else {
          iVar2 = FUN_00624936(0x378);
          if (iVar2 == 0) {
            puVar3 = (undefined4 *)0x0;
          }
          else {
            puVar3 = (undefined4 *)FUN_0041c030();
          }
          local_4 = puVar3;
          FUN_00419c10(puVar3,*(int *)(*(int *)(*(int *)(param_2 + 4) + uVar5 * 4) + 0x134));
          iVar2 = *(int *)(param_1 + 4);
          if (iVar2 == 0) {
            uVar4 = 0;
          }
          else {
            uVar4 = *(int *)(param_1 + 0xc) - iVar2 >> 2;
          }
          puVar1 = *(undefined4 **)(param_1 + 8);
          if ((uint)((int)puVar1 - iVar2 >> 2) < uVar4) {
            *puVar1 = puVar3;
            *(undefined4 **)(param_1 + 8) = puVar1 + 1;
          }
          else {
            FUN_00438900(puVar1,1,&local_4);
          }
          FUN_0045dce0(*(undefined4 *)(*(int *)(param_2 + 4) + uVar5 * 4),param_4,param_3,0xffffffff
                       ,0);
          puVar3 = *(undefined4 **)(*(int *)(param_2 + 4) + uVar5 * 4);
          if (puVar3 != (undefined4 *)0x0) {
            (**(code **)*puVar3)(1);
          }
        }
        *(undefined4 *)(*(int *)(param_2 + 4) + uVar5 * 4) = 0;
      }
      iVar2 = *(int *)(param_2 + 4);
      uVar5 = uVar5 + 1;
    } while (uVar5 < (uint)(*(int *)(param_2 + 8) - iVar2 >> 2));
  }
  return;
}

