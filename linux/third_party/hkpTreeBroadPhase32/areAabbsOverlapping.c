// hkpTreeBroadPhase32::areAabbsOverlapping(hkpBroadPhaseHandle const*, hkpBroadPhaseHandle const*) const  Linux 0x12ff490

/* hkpTreeBroadPhase32::areAabbsOverlapping(hkpBroadPhaseHandle const*, hkpBroadPhaseHandle const*)
   const */

ulong __thiscall
hkpTreeBroadPhase32::areAabbsOverlapping
          (hkpTreeBroadPhase32 *this,hkpBroadPhaseHandle *param_1,hkpBroadPhaseHandle *param_2)

{
  long *plVar1;
  undefined1 auVar2 [16];
  undefined4 uVar3;
  uint uVar4;
  ulong uVar5;
  float local_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float local_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float local_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float local_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  
  plVar1 = *(long **)(this + 400);
  if (((plVar1 == (long *)0x0) || (*(int *)param_1 < 0)) || (*(int *)param_2 < 0)) {
    (**(code **)(*(long *)this + 0x90))(this,param_1,&local_58);
    uVar3 = (**(code **)(*(long *)this + 0x90))(this,param_2,&local_38);
    auVar2._4_4_ = -(uint)(fStack_54 <= fStack_24 && fStack_34 <= fStack_44);
    auVar2._0_4_ = -(uint)(local_58 <= local_28 && local_38 <= local_48);
    auVar2._8_4_ = -(uint)(fStack_50 <= fStack_20 && fStack_30 <= fStack_40);
    auVar2._12_4_ = -(uint)(fStack_4c <= fStack_1c && fStack_2c <= fStack_3c);
    uVar4 = movmskps(uVar3,auVar2);
    return (ulong)((uVar4 & 7) == 7);
  }
  uVar5 = (**(code **)(*plVar1 + 0xb8))(plVar1,param_1,param_2);
  return uVar5;
}

