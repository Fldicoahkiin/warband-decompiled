// hkpConstraintDataUtils::getConstraintPivots(hkpConstraintData const*, hkVector4f&, hkVector4f&)  Linux 0x140b200

/* hkpConstraintDataUtils::getConstraintPivots(hkpConstraintData const*, hkVector4f&, hkVector4f&)
    */

undefined8
hkpConstraintDataUtils::getConstraintPivots
          (hkpConstraintData *param_1,hkVector4f *param_2,hkVector4f *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  long in_FS_OFFSET;
  hkErrStream ahStack_248 [32];
  char local_228 [520];
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  uVar4 = (**(code **)(*(long *)param_1 + 0x28))();
  switch(uVar4) {
  case 1:
  case 2:
  case 7:
  case 0x17:
  case 0x18:
    uVar3 = *(undefined8 *)(param_1 + 0x68);
    uVar5 = 0;
    *(undefined8 *)param_2 = *(undefined8 *)(param_1 + 0x60);
    *(undefined8 *)(param_2 + 8) = uVar3;
    uVar4 = *(undefined4 *)(param_1 + 0xa4);
    uVar1 = *(undefined4 *)(param_1 + 0xa8);
    uVar2 = *(undefined4 *)(param_1 + 0xac);
    *(undefined4 *)param_3 = *(undefined4 *)(param_1 + 0xa0);
    *(undefined4 *)(param_3 + 4) = uVar4;
    *(undefined4 *)(param_3 + 8) = uVar1;
    *(undefined4 *)(param_3 + 0xc) = uVar2;
    break;
  default:
    hkErrStream::hkErrStream(ahStack_248,local_228,0x200);
    hkOstream::operator<<
              ((hkOstream *)ahStack_248,"Unsupported type of constraint in getConstraintPivots");
    hkErrorFwd::messageWarning(-0x544540c5,local_228,"Data/hkpConstraintDataUtils.cpp",0xd9);
    hkErrStream::~hkErrStream(ahStack_248);
    uVar5 = 1;
    *(undefined8 *)param_2 = 0;
    *(undefined8 *)(param_2 + 8) = 0;
    *(undefined8 *)param_3 = 0;
    *(undefined8 *)(param_3 + 8) = 0;
    break;
  case 0xc:
    param_1 = (hkpConstraintData *)(**(code **)(*(long *)param_1 + 0xd8))(param_1);
  case 0:
    uVar3 = *(undefined8 *)(param_1 + 0x38);
    uVar5 = 0;
    *(undefined8 *)param_2 = *(undefined8 *)(param_1 + 0x30);
    *(undefined8 *)(param_2 + 8) = uVar3;
    uVar4 = *(undefined4 *)(param_1 + 0x44);
    uVar1 = *(undefined4 *)(param_1 + 0x48);
    uVar2 = *(undefined4 *)(param_1 + 0x4c);
    *(undefined4 *)param_3 = *(undefined4 *)(param_1 + 0x40);
    *(undefined4 *)(param_3 + 4) = uVar4;
    *(undefined4 *)(param_3 + 8) = uVar1;
    *(undefined4 *)(param_3 + 0xc) = uVar2;
    break;
  case 0x1b:
    uVar3 = *(undefined8 *)(param_1 + 0x78);
    uVar5 = 0;
    *(undefined8 *)param_2 = *(undefined8 *)(param_1 + 0x70);
    *(undefined8 *)(param_2 + 8) = uVar3;
    uVar4 = *(undefined4 *)(param_1 + 0xb4);
    uVar1 = *(undefined4 *)(param_1 + 0xb8);
    uVar2 = *(undefined4 *)(param_1 + 0xbc);
    *(undefined4 *)param_3 = *(undefined4 *)(param_1 + 0xb0);
    *(undefined4 *)(param_3 + 4) = uVar4;
    *(undefined4 *)(param_3 + 8) = uVar1;
    *(undefined4 *)(param_3 + 0xc) = uVar2;
  }
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar5;
}

