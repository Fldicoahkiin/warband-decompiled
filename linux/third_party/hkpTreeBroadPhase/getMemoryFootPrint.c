// hkpTreeBroadPhase::getMemoryFootPrint() const  Linux 0x12f06c0

/* hkpTreeBroadPhase::getMemoryFootPrint() const */

long __thiscall hkpTreeBroadPhase::getMemoryFootPrint(hkpTreeBroadPhase *this)

{
  return (long)(*(int *)(this + 0x128) + *(int *)(this + 0x138)) * 0x10 +
         (long)(*(int *)(this + 0x38) * 0x20 + *(int *)(this + 0x60) * 0x20 +
                *(int *)(this + 0x88) * 0x20 + 0x268 + *(int *)(this + 0xb0) * 0x20 +
               *(int *)(this + 0xd8) * 0x20);
}

