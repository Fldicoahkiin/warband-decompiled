// hkpExtendedMeshShape::calcAabbExtents(hkpExtendedMeshShape::ShapesSubpart const&, hkAabb&)  macOS 0x1008cb3c0

void FUN_1008cb3c0(long param_1,undefined1 (*param_2) [16])

{
  long *plVar1;
  long lVar2;
  undefined1 auVar3 [16];
  undefined1 local_88 [16];
  undefined1 local_78 [16];
  undefined1 local_68 [48];
  undefined8 local_38;
  undefined8 uStack_30;
  
  *(undefined8 *)*param_2 = 0x7f7fffee7f7fffee;
  *(undefined8 *)(*param_2 + 8) = 0x7f7fffee7f7fffee;
  *(undefined8 *)param_2[1] = 0xff7fffeeff7fffee;
  *(undefined8 *)(param_2[1] + 8) = 0xff7fffeeff7fffee;
  FUN_1008061a0(local_68,param_1 + 0x30);
  local_38 = *(undefined8 *)(param_1 + 0x40);
  uStack_30 = *(undefined8 *)(param_1 + 0x48);
  if (0 < *(int *)(param_1 + 0x28)) {
    lVar2 = 0;
    do {
      plVar1 = *(long **)(*(long *)(param_1 + 0x20) + lVar2 * 8);
      (**(code **)(*plVar1 + 0x30))(plVar1,local_68,local_88);
      auVar3 = minps(*param_2,local_88);
      *param_2 = auVar3;
      auVar3 = maxps(param_2[1],local_78);
      param_2[1] = auVar3;
      lVar2 = lVar2 + 1;
    } while ((int)lVar2 < *(int *)(param_1 + 0x28));
  }
  return;
}

