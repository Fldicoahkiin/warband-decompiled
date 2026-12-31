// hkpShapeCollection::getAabb(hkTransformf const&, float, hkAabb&) const  Linux 0x1213fe0

/* hkpShapeCollection::getAabb(hkTransformf const&, float, hkAabb&) const */

void hkpShapeCollection::getAabb(hkTransformf *param_1,float param_2,hkAabb *param_3)

{
  hkTransformf *phVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  int iVar5;
  long *plVar6;
  undefined1 (*in_RDX) [16];
  undefined8 *in_FS_OFFSET;
  undefined1 auVar7 [16];
  undefined1 local_258 [16];
  undefined1 local_248 [16];
  undefined1 local_238 [520];
  long local_30;
  
  local_30 = in_FS_OFFSET[5];
  lVar2 = *(long *)*in_FS_OFFSET;
  puVar3 = *(undefined8 **)(lVar2 + 8);
  if (puVar3 < *(undefined8 **)(lVar2 + 0x18)) {
    *puVar3 = "TthkpShapeCollection::getAabb";
    uVar4 = rdtsc();
    *(int *)(puVar3 + 1) = (int)uVar4;
    *(undefined8 **)(lVar2 + 8) = puVar3 + 2;
  }
  phVar1 = param_1 + 0x18;
  *(undefined4 *)*in_RDX = 0x7f7fffee;
  *(undefined4 *)(*in_RDX + 4) = 0x7f7fffee;
  *(undefined4 *)(*in_RDX + 8) = 0x7f7fffee;
  *(undefined4 *)(*in_RDX + 0xc) = 0x7f7fffee;
  *(undefined4 *)in_RDX[1] = 0xff7fffee;
  *(undefined4 *)(in_RDX[1] + 4) = 0xff7fffee;
  *(undefined4 *)(in_RDX[1] + 8) = 0xff7fffee;
  *(undefined4 *)(in_RDX[1] + 0xc) = 0xff7fffee;
  for (iVar5 = (**(code **)(*(long *)(param_1 + 0x18) + 0x18))(phVar1); iVar5 != -1;
      iVar5 = (**(code **)(*(long *)(param_1 + 0x18) + 0x20))(phVar1,iVar5)) {
    plVar6 = (long *)(**(code **)(*(long *)(param_1 + 0x18) + 0x30))(phVar1,iVar5,local_238);
    (**(code **)(*plVar6 + 0x30))(plVar6,param_3,local_258);
    auVar7 = minps(*in_RDX,local_258);
    *in_RDX = auVar7;
    auVar7 = maxps(in_RDX[1],local_248);
    in_RDX[1] = auVar7;
  }
  lVar2 = *(long *)*in_FS_OFFSET;
  puVar3 = *(undefined8 **)(lVar2 + 8);
  if (puVar3 < *(undefined8 **)(lVar2 + 0x18)) {
    *puVar3 = &DAT_01448397;
    uVar4 = rdtsc();
    *(int *)(puVar3 + 1) = (int)uVar4;
    *(undefined8 **)(lVar2 + 8) = puVar3 + 2;
  }
  if (local_30 != in_FS_OFFSET[5]) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

