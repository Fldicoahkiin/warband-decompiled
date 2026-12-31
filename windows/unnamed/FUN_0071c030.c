// FUN_0071c030  Windows 0x71c030

void __thiscall FUN_0071c030(int param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if (-1 < (int)*(uint *)(param_1 + 0x38)) {
    uVar1 = FUN_00655e30((*(uint *)(param_1 + 0x38) & 0x3fffffff) * 0x70);
    (**(code **)(*param_2 + 0x14))
              (3,"toiEvents",*(undefined4 *)(param_1 + 0x30),*(int *)(param_1 + 0x34) * 0x70,uVar1);
  }
  (**(code **)(*param_2 + 0xc))("toiResourceManager",*(undefined4 *)(param_1 + 0x48),0);
  uVar1 = FUN_00655520();
  uVar2 = FUN_00655e30(uVar1);
  (**(code **)(*param_2 + 0x14))
            (1,"entitiesNeedingPsiCollisionDetection",*(undefined4 *)(param_1 + 0x3c),uVar1,uVar2);
  FUN_006445f0(param_2,&DAT_02db0870);
  return;
}

