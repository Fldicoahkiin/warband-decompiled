// rglHyperlink_text_widget::update_text()  Windows 0x5d1240

undefined4 * __thiscall FUN_005d1240(int *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined1 auStack_8 [8];
  
  if (param_1[0x76] == 0) {
    iVar1 = FUN_00624936(0x378);
    if (iVar1 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = FUN_0041c030();
    }
    uVar2 = FUN_00419ab0();
    *(undefined4 *)(iVar1 + 0x134) = uVar2;
    (**(code **)(*param_1 + 0x90))(6,iVar1);
  }
  if (param_1[0x7d] == 0) {
    FUN_0040a580();
    uStack_c = 0xffff0000;
    uStack_10 = 0xff0000ff;
    uStack_14 = 0xff000000;
    puVar3 = (undefined4 *)
             FUN_005d0200(auStack_8,param_1 + 0x7e,param_1 + 0xa3,param_1 + 0xa4,param_1[0x76],
                          &uStack_14,&uStack_10,&uStack_c,param_1 + 0xa2,param_1 + 0x6b,
                          param_1[0xa7],param_1[200],param_1 + 0xb4,param_1 + 0xb8,param_1 + 0xc4,
                          param_1 + 0xbc,param_1 + 0xc0);
    uVar2 = puVar3[1];
    *param_2 = *puVar3;
    param_2[1] = uVar2;
    puVar3 = param_2;
  }
  else {
    FUN_0040a580();
    uStack_14 = 0xffff0000;
    uStack_10 = 0xff0000ff;
    uStack_c = 0xff000000;
    puVar3 = (undefined4 *)
             FUN_005d0200(auStack_8,param_1 + 0x7e,param_1 + 0xa3,param_1 + 0xa4,param_1[0x76],
                          &uStack_c,&uStack_10,&uStack_14,param_1 + 0xa2,param_1 + 0x6b,
                          param_1[0xa7],param_1[200],param_1 + 0xb4,param_1 + 0xb8,param_1 + 0xc4,
                          param_1 + 0xbc,param_1 + 0xc0);
    uVar2 = puVar3[1];
    *param_2 = *puVar3;
    param_2[1] = uVar2;
    puVar3 = param_2;
  }
  param_2 = (undefined4 *)0xffffffff;
  (**(code **)(*param_1 + 0xbc))(&param_2);
  return puVar3;
}

