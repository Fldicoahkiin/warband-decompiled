// hkpTreeBroadPhase32::getMemoryFootPrint() const  Linux 0x12ffb10

/* hkpTreeBroadPhase32::getMemoryFootPrint() const */

long __thiscall hkpTreeBroadPhase32::getMemoryFootPrint(hkpTreeBroadPhase32 *this)

{
  return (long)(*(int *)(this + 0x128) + *(int *)(this + 0x138)) * 0x10 +
         (long)(*(int *)(this + 0x38) * 0x30 + *(int *)(this + 0x60) * 0x30 +
                *(int *)(this + 0x88) * 0x30 + 0x268 + *(int *)(this + 0xb0) * 0x30 +
               *(int *)(this + 0xd8) * 0x30);
}

