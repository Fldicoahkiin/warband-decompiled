// hkpDefaultConvexListFilter::getConvexListCollisionType(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&) const  Linux 0x1204220

/* hkpDefaultConvexListFilter::getConvexListCollisionType(hkpCdBody const&, hkpCdBody const&,
   hkpCollisionInput const&) const */

uint __thiscall
hkpDefaultConvexListFilter::getConvexListCollisionType
          (hkpDefaultConvexListFilter *this,hkpCdBody *param_1,hkpCdBody *param_2,
          hkpCollisionInput *param_3)

{
  return *(uint *)(*(long *)param_3 + 0x220 + (ulong)*(byte *)(*(long *)param_2 + 0xc) * 4) >> 0x16
         & 1;
}

