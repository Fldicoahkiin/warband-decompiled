// FUN_0054e450  Windows 0x54e450

undefined4 * __thiscall FUN_0054e450(void *this,undefined4 *param_1,undefined4 *param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  bool local_8;
  
  puVar3 = param_2;
  puVar6 = (undefined4 *)(*(undefined4 **)((int)this + 4))[1];
  local_8 = true;
  puVar8 = *(undefined4 **)((int)this + 4);
  if (*(char *)((int)puVar6 + 0x39) == '\0') {
    do {
      uVar1 = puVar6[8];
      if ((uint)puVar6[9] < 0x10) {
        puVar8 = puVar6 + 4;
      }
      else {
        puVar8 = (undefined4 *)puVar6[4];
      }
      uVar2 = puVar3[5];
      uVar5 = uVar2;
      if (uVar1 <= uVar2) {
        uVar5 = uVar1;
      }
      if ((uint)puVar3[6] < 0x10) {
        puVar4 = puVar3 + 1;
      }
      else {
        puVar4 = (undefined4 *)puVar3[1];
      }
      param_2 = puVar6;
      uVar5 = FUN_0053d980(puVar4,puVar8,uVar5);
      if (uVar5 == 0) {
        if (uVar2 < uVar1) {
          uVar5 = 0xffffffff;
        }
        else {
          uVar5 = (uint)(uVar2 != uVar1);
        }
      }
      local_8 = (int)uVar5 < 0;
      if (local_8) {
        puVar6 = (undefined4 *)*puVar6;
      }
      else {
        puVar6 = (undefined4 *)puVar6[2];
      }
    } while (*(char *)((int)puVar6 + 0x39) == '\0');
    puVar8 = param_2;
  }
  param_2 = puVar8;
  if (local_8) {
    if (puVar8 == (undefined4 *)**(int **)((int)this + 4)) {
      puVar6 = (undefined4 *)FUN_0054ca90(this,&param_2,'\x01',puVar8,puVar3);
      *param_1 = *puVar6;
      *(undefined1 *)(param_1 + 1) = 1;
      return param_1;
    }
    FUN_00541df0();
  }
  puVar6 = param_2;
  if ((uint)puVar3[6] < 0x10) {
    puVar4 = puVar3 + 1;
  }
  else {
    puVar4 = (undefined4 *)puVar3[1];
  }
  iVar7 = FUN_00546b80(0,param_2[8],puVar4,puVar3[5]);
  if (iVar7 < 0) {
    puVar6 = (undefined4 *)FUN_0054ca90(this,&param_2,local_8,puVar8,puVar3);
    *param_1 = *puVar6;
    *(undefined1 *)(param_1 + 1) = 1;
    return param_1;
  }
  *param_1 = puVar6;
  *(undefined1 *)(param_1 + 1) = 0;
  return param_1;
}

