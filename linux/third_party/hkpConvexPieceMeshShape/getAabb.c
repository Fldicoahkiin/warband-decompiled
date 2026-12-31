// hkpConvexPieceMeshShape::getAabb(hkTransformf const&, float, hkAabb&) const  Linux 0x122e3c0

/* hkpConvexPieceMeshShape::getAabb(hkTransformf const&, float, hkAabb&) const */

void __thiscall
hkpConvexPieceMeshShape::getAabb
          (hkpConvexPieceMeshShape *this,hkTransformf *param_1,float param_2,hkAabb *param_3)

{
  int iVar1;
  long *plVar2;
  long in_FS_OFFSET;
  undefined1 auVar3 [16];
  undefined1 local_258 [16];
  undefined1 local_248 [16];
  undefined1 local_238 [520];
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  *(undefined8 *)param_3 = 0x7f7fffee7f7fffee;
  *(undefined8 *)(param_3 + 8) = 0x7f7fffee7f7fffee;
  *(undefined8 *)(param_3 + 0x10) = 0xff7fffeeff7fffee;
  *(undefined8 *)(param_3 + 0x18) = 0xff7fffeeff7fffee;
  for (iVar1 = (**(code **)(*(long *)this + 0xb0))(); iVar1 != -1;
      iVar1 = (**(code **)(*(long *)this + 0xb8))(this,iVar1)) {
    plVar2 = (long *)(**(code **)(*(long *)this + 0xc0))(this,iVar1,local_238);
    (**(code **)(*plVar2 + 0x30))(plVar2,param_1,local_258);
    auVar3 = minps(*(undefined1 (*) [16])param_3,local_258);
    *(undefined1 (*) [16])param_3 = auVar3;
    auVar3 = maxps(*(undefined1 (*) [16])(param_3 + 0x10),local_248);
    *(undefined1 (*) [16])(param_3 + 0x10) = auVar3;
  }
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

