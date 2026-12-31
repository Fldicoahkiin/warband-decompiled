// hkcdDynamicSimdTree::getLeafAabb(int, hkAabb*) const  Linux 0x1167480

/* hkcdDynamicSimdTree::getLeafAabb(int, hkAabb*) const */

void __thiscall
hkcdDynamicSimdTree::getLeafAabb(hkcdDynamicSimdTree *this,int param_1,hkAabb *param_2)

{
  uint *puVar1;
  
  puVar1 = (uint *)(*(long *)(this + 0x248) + (long)param_1 * 4);
  hkcdFourAabb::getAabb
            ((hkcdFourAabb *)((ulong)(*puVar1 & 0x3fffffff) * 0x70 + *(long *)(this + 8)),
             (uint)(*(byte *)((long)puVar1 + 3) >> 6),param_2);
  return;
}

