// hkpShapeCollection::getAabb(hkTransformf const&, float, hkAabb&) const  Linux 0x1213fe0

/* hkpShapeCollection::getAabb(hkTransformf const&, float, hkAabb&) const */

void __thiscall
hkpShapeCollection::getAabb
          (hkpShapeCollection *this,hkTransformf *param_1,float param_2,hkAabb *param_3)

{
  hkpShapeCollection *phVar1;
  long lVar2;
  ulong uVar3;
  undefined8 uVar4;
  int iVar5;
  long *plVar6;
  hkAabb *phVar7;
  undefined8 *puVar8;
  undefined8 *in_FS_OFFSET;
  undefined1 auVar9 [16];
  undefined1 local_258 [16];
  undefined1 local_248 [16];
  undefined1 local_238 [520];
  long local_30;
  
  local_30 = in_FS_OFFSET[5];
  lVar2 = *(long *)*in_FS_OFFSET;
  puVar8 = *(undefined8 **)(lVar2 + 8);
  phVar7 = param_3;
  if (puVar8 < *(undefined8 **)(lVar2 + 0x18)) {
    *puVar8 = "TthkpShapeCollection::getAabb";
    uVar3 = rdtsc();
    phVar7 = (hkAabb *)(uVar3 >> 0x20);
    *(int *)(puVar8 + 1) = (int)uVar3;
    puVar8 = puVar8 + 2;
    *(undefined8 **)(lVar2 + 8) = puVar8;
  }
  phVar1 = this + 0x18;
  *(undefined4 *)param_3 = 0x7f7fffee;
  *(undefined4 *)(param_3 + 4) = 0x7f7fffee;
  *(undefined4 *)(param_3 + 8) = 0x7f7fffee;
  *(undefined4 *)(param_3 + 0xc) = 0x7f7fffee;
  *(undefined4 *)(param_3 + 0x10) = 0xff7fffee;
  *(undefined4 *)(param_3 + 0x14) = 0xff7fffee;
  *(undefined4 *)(param_3 + 0x18) = 0xff7fffee;
  *(undefined4 *)(param_3 + 0x1c) = 0xff7fffee;
  for (iVar5 = (**(code **)(*(long *)(this + 0x18) + 0x18))(phVar1,puVar8,phVar7); iVar5 != -1;
      iVar5 = (**(code **)(*(long *)(this + 0x18) + 0x20))(phVar1,iVar5)) {
    plVar6 = (long *)(**(code **)(*(long *)(this + 0x18) + 0x30))(phVar1,iVar5,local_238);
    (**(code **)(*plVar6 + 0x30))(plVar6,param_1,local_258);
    auVar9 = minps(*(undefined1 (*) [16])param_3,local_258);
    *(undefined1 (*) [16])param_3 = auVar9;
    auVar9 = maxps(*(undefined1 (*) [16])(param_3 + 0x10),local_248);
    *(undefined1 (*) [16])(param_3 + 0x10) = auVar9;
  }
  lVar2 = *(long *)*in_FS_OFFSET;
  puVar8 = *(undefined8 **)(lVar2 + 8);
  if (puVar8 < *(undefined8 **)(lVar2 + 0x18)) {
    *puVar8 = &DAT_01448397;
    uVar4 = rdtsc();
    *(int *)(puVar8 + 1) = (int)uVar4;
    *(undefined8 **)(lVar2 + 8) = puVar8 + 2;
  }
  if (local_30 != in_FS_OFFSET[5]) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

