// hkpSimpleShapePhantom::setTransformAndLinearCast(hkTransformf const&, hkpLinearCastInput const&, hkpCdPointCollector&, hkpCdPointCollector*)  macOS 0x1007b3290

void FUN_1007b3290(long param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  
  uVar4 = param_2[1];
  *(undefined8 *)(param_1 + 0xf0) = *param_2;
  *(undefined8 *)(param_1 + 0xf8) = uVar4;
  uVar4 = param_2[3];
  *(undefined8 *)(param_1 + 0x100) = param_2[2];
  *(undefined8 *)(param_1 + 0x108) = uVar4;
  uVar1 = *(undefined4 *)((long)param_2 + 0x24);
  uVar2 = *(undefined4 *)(param_2 + 5);
  uVar3 = *(undefined4 *)((long)param_2 + 0x2c);
  *(undefined4 *)(param_1 + 0x110) = *(undefined4 *)(param_2 + 4);
  *(undefined4 *)(param_1 + 0x114) = uVar1;
  *(undefined4 *)(param_1 + 0x118) = uVar2;
  *(undefined4 *)(param_1 + 0x11c) = uVar3;
  FUN_1007b3060(param_1,param_2 + 6);
  return;
}

