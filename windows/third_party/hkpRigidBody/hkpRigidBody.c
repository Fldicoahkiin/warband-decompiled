// hkpRigidBody::hkpRigidBody(hkpRigidBodyCinfo const&)  Windows 0x6af6d0

undefined4 * __thiscall FUN_006af6d0(undefined4 *param_1,undefined4 *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 local_20 [28];
  
  FUN_006a3d50(param_2[1]);
  *param_1 = hkpRigidBody::vftable;
  *(undefined1 *)(param_1 + 0x22) = *(undefined1 *)(param_2 + 3);
  *(undefined2 *)((int)param_1 + 0xa6) = *(undefined2 *)((int)param_2 + 0xe);
  param_1[0xb] = *param_2;
  iVar3 = param_2[2];
  if (iVar3 != 0) {
    FUN_00644790();
    if (param_1[0x84] != 0) {
      FUN_00644830();
    }
    param_1[0x84] = iVar3;
    FUN_00644790();
  }
  if (*(char *)(param_2 + 0x2d) == '\x05') {
    if (param_1 != (undefined4 *)0xffffff20) {
      FUN_006c07e0(param_2 + 4,param_2 + 8);
    }
    FUN_00758990(param_2 + 0x2a);
    FUN_00758990(param_2 + 0x2b);
    FUN_006b91c0(1);
    param_1[6] = param_1 + 0x3c;
    if ((float)param_2[0x2c] <= 0.0) {
      uVar2 = 0x7f7fffee;
      goto LAB_006af83a;
    }
  }
  else {
    piVar1 = param_1 + 0x38;
    FUN_006aef90((int)*(char *)(param_2 + 0x2d),param_2 + 4,param_2 + 8,param_2[0x24],param_2 + 0x14
                 ,param_2 + 0x20,param_2[0x2a],param_2[0x2b],piVar1);
    FUN_006b91c0((int)*(char *)((int)param_2 + 0xb6));
    FUN_006a39a0();
    (**(code **)(*piVar1 + 0x40))(param_2 + 0xc);
    FUN_006a39a0();
    (**(code **)(*piVar1 + 0x44))(param_2 + 0x10);
    param_1[6] = param_1 + 0x3c;
  }
  uVar2 = param_2[0x2c];
LAB_006af83a:
  param_1[0x17] = uVar2;
  FUN_006af390(*(char *)((int)param_2 + 0xb5) != '\0');
  param_1[0x65] = param_2[0x25];
  param_1[0x66] = param_2[0x26];
  if ((param_1[4] != 0) && (FUN_006aee40(param_1[4],local_20), (float)param_1[0x17] <= 0.0)) {
    FUN_006aedc0();
  }
  if (*(char *)((int)param_2 + 0xb7) == -1) {
    if (*(char *)(param_1 + 0x3a) == '\x05') {
      *(undefined1 *)((int)param_1 + 0x2a) = 0;
    }
    else {
      *(char *)((int)param_1 + 0x2a) = (*(char *)(param_2 + 0x2d) != '\x04') + '\x01';
    }
  }
  else {
    *(char *)((int)param_1 + 0x2a) = *(char *)((int)param_2 + 0xb7);
  }
  *(undefined1 *)((int)param_1 + 0xcd) = *(undefined1 *)((int)param_2 + 0xb9);
  *(undefined1 *)(param_1 + 0x33) = *(undefined1 *)(param_2 + 0x2e);
  if (*(char *)((int)param_2 + 0xba) != '\0') {
    *(byte *)((int)param_1 + 0x21) = *(byte *)((int)param_1 + 0x21) | 1;
  }
  param_1[0x23] = param_2[0x28];
  param_1[0x24] = param_2[0x29];
  *(undefined2 *)((int)param_1 + 0x1fe) = *(undefined2 *)((int)param_2 + 0x9e);
  return param_1;
}

