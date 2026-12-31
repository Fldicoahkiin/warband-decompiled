// Terrain_generator::place_extra_flora(int, rglMatrix_frame const&, rglVec3 const&, int, bool)  Linux 0x1006610

/* Terrain_generator::place_extra_flora(int, rglMatrix_frame const&, rglVec3 const&, int, bool) */

undefined1 __thiscall
Terrain_generator::place_extra_flora
          (Terrain_generator *this,int param_1,rglMatrix_frame *param_2,rglVec3 *param_3,int param_4
          ,bool param_5)

{
  ulong uVar1;
  Placed_flora_set *pPVar2;
  
  pPVar2 = (Placed_flora_set *)(this + 0xf929e8);
  uVar1 = *(ulong *)((long)param_1 * 0xb8 + flora_kinds + 0x98);
  if ((((uVar1 & 0x80000) == 0) &&
      (pPVar2 = (Placed_flora_set *)(this + 0xf925d0), (uVar1 & 0x400000) == 0)) &&
     (pPVar2 = (Placed_flora_set *)(this + 0xf92e00), (uVar1 & 0x2000000) == 0)) {
    pPVar2 = (Placed_flora_set *)(this + 0xf921b8);
  }
  place_extra_flora_to_set(this,pPVar2,param_1,param_2,param_3,param_4,param_5);
  return param_5;
}

