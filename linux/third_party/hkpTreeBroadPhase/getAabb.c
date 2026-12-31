// hkpTreeBroadPhase::getAabb(hkpBroadPhaseHandle const*, hkAabb&) const  Linux 0x12f0070

/* WARNING: Removing unreachable block (ram,0x012f00c0) */
/* hkpTreeBroadPhase::getAabb(hkpBroadPhaseHandle const*, hkAabb&) const */

void __thiscall
hkpTreeBroadPhase::getAabb(hkpTreeBroadPhase *this,hkpBroadPhaseHandle *param_1,hkAabb *param_2)

{
  long *plVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 *puVar4;
  uint uVar5;
  undefined1 auVar6 [16];
  
  plVar1 = *(long **)(this + 400);
  uVar5 = -((int)*(uint *)param_1 >> 0x1f);
  if ((plVar1 == (long *)0x0) || (uVar5 != 0)) {
    lVar3 = (ulong)(*(uint *)param_1 & 0x7fffffff) * 0x10 +
            *(long *)(this + ((ulong)uVar5 + 0x12) * 0x10);
    puVar4 = (undefined8 *)
             ((ulong)*(ushort *)(lVar3 + 8) * 0x20 +
             *(long *)(this + (ulong)(*(ushort *)(lVar3 + 10) >> 5 & 0xf) * 0x28 + 0x30));
    auVar6._0_8_ = puVar4[2] << 0x20;
    auVar6._8_8_ = puVar4[3] << 0x20 | (ulong)puVar4[2] >> 0x20;
    *(undefined1 (*) [16])(param_2 + 0x10) = auVar6 >> 0x20;
    uVar2 = puVar4[1];
    *(undefined8 *)param_2 = *puVar4;
    *(undefined8 *)(param_2 + 8) = uVar2;
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x012f00e5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar1 + 0x90))(plVar1);
  return;
}

