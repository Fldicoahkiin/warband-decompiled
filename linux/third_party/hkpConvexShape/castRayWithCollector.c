// hkpConvexShape::castRayWithCollector(hkpShapeRayCastInput const&, hkpCdBody const&, hkpRayHitCollector&) const  Linux 0x12037b0

/* hkpConvexShape::castRayWithCollector(hkpShapeRayCastInput const&, hkpCdBody const&,
   hkpRayHitCollector&) const */

void __thiscall
hkpConvexShape::castRayWithCollector
          (hkpConvexShape *this,hkpShapeRayCastInput *param_1,hkpCdBody *param_2,
          hkpRayHitCollector *param_3)

{
  float *pfVar1;
  char cVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float local_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_48;
  undefined4 local_28;
  
  local_54 = 0xffffffff;
  local_58 = *(undefined4 *)(param_3 + 8);
  local_28 = 0;
  local_48 = 0xffffffff;
  cVar2 = (**(code **)(*(long *)this + 0x38))(this,param_1,&local_68);
  if (cVar2 != '\0') {
    pfVar1 = *(float **)(param_2 + 0x10);
    fVar3 = local_68 * pfVar1[1];
    fVar4 = local_68 * pfVar1[2];
    fVar5 = local_68 * pfVar1[3];
    fVar6 = fStack_64 * pfVar1[6];
    fVar7 = fStack_64 * pfVar1[7];
    fStack_5c = fStack_60 * pfVar1[0xb];
    local_68 = local_68 * *pfVar1 + fStack_64 * pfVar1[4] + fStack_60 * pfVar1[8];
    fStack_64 = fVar3 + fStack_64 * pfVar1[5] + fStack_60 * pfVar1[9];
    fStack_60 = fVar4 + fVar6 + fStack_60 * pfVar1[10];
    fStack_5c = fVar5 + fVar7 + fStack_5c;
    (*(code *)**(undefined8 **)param_3)(param_3,param_2,&local_68);
  }
  return;
}

