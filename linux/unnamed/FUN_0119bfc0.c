// FUN_0119bfc0  Linux 0x119bfc0

void FUN_0119bfc0(hkVariant *param_1,hkVariant *param_2)

{
  byte bVar1;
  uint uVar2;
  uint *puVar3;
  byte *pbVar4;
  undefined1 *puVar5;
  uint uVar6;
  undefined1 auVar7 [16];
  hkClassMemberAccessor local_58 [16];
  hkClassMemberAccessor local_48 [16];
  hkVariant local_38 [16];
  hkClassMemberAccessor local_28 [24];
  
  hkClassMemberAccessor::hkClassMemberAccessor(local_58,param_1,"accessFlags");
  hkClassMemberAccessor::hkClassMemberAccessor(local_48,param_2,"bufferUsage");
  puVar3 = (uint *)hkClassMemberAccessor::asUint32(local_58,0);
  uVar6 = *puVar3;
  bVar1 = (byte)uVar6 & 1;
  if ((uVar6 & 2) != 0) {
    bVar1 = bVar1 | 2;
  }
  if ((uVar6 & 3) != 0) {
    bVar1 = bVar1 | 8;
  }
  if ((uVar6 & 4) != 0) {
    bVar1 = bVar1 | 4;
  }
  local_38 = (hkVariant  [16])hkClassMemberAccessor::object(local_48);
  hkClassMemberAccessor::hkClassMemberAccessor(local_28,local_38,"perComponentFlags");
  pbVar4 = (byte *)hkClassMemberAccessor::asUint8(local_28,0);
  *pbVar4 = bVar1;
  uVar2 = uVar6 >> 3;
  bVar1 = (byte)uVar2 & 1;
  if ((uVar2 & 2) != 0) {
    bVar1 = bVar1 | 2;
  }
  if ((uVar2 & 3) != 0) {
    bVar1 = bVar1 | 8;
  }
  if ((uVar2 & 4) != 0) {
    bVar1 = bVar1 | 4;
  }
  auVar7 = hkClassMemberAccessor::object(local_48);
  local_38 = (hkVariant  [16])auVar7;
  hkClassMemberAccessor::hkClassMemberAccessor(local_28,local_38,"perComponentFlags");
  pbVar4 = (byte *)hkClassMemberAccessor::asUint8(local_28,1);
  *pbVar4 = bVar1;
  uVar2 = uVar6 >> 6;
  bVar1 = (byte)uVar2 & 1;
  if ((uVar2 & 2) != 0) {
    bVar1 = bVar1 | 2;
  }
  if ((uVar2 & 3) != 0) {
    bVar1 = bVar1 | 8;
  }
  if ((uVar2 & 4) != 0) {
    bVar1 = bVar1 | 4;
  }
  uVar6 = uVar6 >> 10;
  auVar7 = hkClassMemberAccessor::object(local_48);
  local_38 = (hkVariant  [16])auVar7;
  hkClassMemberAccessor::hkClassMemberAccessor(local_28,local_38,"perComponentFlags");
  pbVar4 = (byte *)hkClassMemberAccessor::asUint8(local_28,2);
  *pbVar4 = bVar1;
  bVar1 = (byte)uVar6 & 1;
  if ((uVar6 & 2) != 0) {
    bVar1 = bVar1 | 2;
  }
  if ((uVar6 & 3) != 0) {
    bVar1 = bVar1 | 8;
  }
  if ((uVar6 & 4) != 0) {
    bVar1 = bVar1 | 4;
  }
  auVar7 = hkClassMemberAccessor::object(local_48);
  local_38 = (hkVariant  [16])auVar7;
  hkClassMemberAccessor::hkClassMemberAccessor(local_28,local_38,"perComponentFlags");
  pbVar4 = (byte *)hkClassMemberAccessor::asUint8(local_28,3);
  *pbVar4 = bVar1;
  auVar7 = hkClassMemberAccessor::object(local_48);
  local_38 = (hkVariant  [16])auVar7;
  hkClassMemberAccessor::hkClassMemberAccessor(local_28,local_38,"trianglesRead");
  puVar5 = (undefined1 *)hkClassMemberAccessor::asBool(local_28,0);
  *puVar5 = 0;
  return;
}

