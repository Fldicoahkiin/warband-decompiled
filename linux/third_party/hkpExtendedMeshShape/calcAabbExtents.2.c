// hkpExtendedMeshShape::calcAabbExtents(hkpExtendedMeshShape::ShapesSubpart const&, hkAabb&)  Linux 0x1234660

/* hkpExtendedMeshShape::calcAabbExtents(hkpExtendedMeshShape::ShapesSubpart const&, hkAabb&) */

void hkpExtendedMeshShape::calcAabbExtents(ShapesSubpart *param_1,hkAabb *param_2)

{
  long *plVar1;
  int iVar2;
  long lVar3;
  undefined1 auVar4 [16];
  undefined1 local_78 [16];
  undefined1 local_68 [16];
  hkRotationf local_58 [48];
  undefined8 local_28;
  undefined8 uStack_20;
  
  lVar3 = 0;
  *(undefined8 *)param_2 = 0x7f7fffee7f7fffee;
  *(undefined8 *)(param_2 + 8) = 0x7f7fffee7f7fffee;
  *(undefined8 *)(param_2 + 0x10) = 0xff7fffeeff7fffee;
  *(undefined8 *)(param_2 + 0x18) = 0xff7fffeeff7fffee;
  hkRotationf::set(local_58,(hkQuaternionf *)(param_1 + 0x30));
  local_28 = *(undefined8 *)(param_1 + 0x40);
  uStack_20 = *(undefined8 *)(param_1 + 0x48);
  if (0 < *(int *)(param_1 + 0x28)) {
    do {
      plVar1 = *(long **)(*(long *)(param_1 + 0x20) + lVar3 * 8);
      (**(code **)(*plVar1 + 0x30))(plVar1,local_58,local_78);
      iVar2 = (int)lVar3;
      lVar3 = lVar3 + 1;
      auVar4 = minps(*(undefined1 (*) [16])param_2,local_78);
      *(undefined1 (*) [16])param_2 = auVar4;
      auVar4 = maxps(*(undefined1 (*) [16])(param_2 + 0x10),local_68);
      *(undefined1 (*) [16])(param_2 + 0x10) = auVar4;
    } while (iVar2 + 1 < *(int *)(param_1 + 0x28));
  }
  return;
}

