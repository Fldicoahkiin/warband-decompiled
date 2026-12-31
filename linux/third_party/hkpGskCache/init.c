// hkpGskCache::init(hkpConvexShape const*, hkpConvexShape const*, hkTransformf const&)  Linux 0x12c4390

/* hkpGskCache::init(hkpConvexShape const*, hkpConvexShape const*, hkTransformf const&) */

void __thiscall
hkpGskCache::init(hkpGskCache *this,hkpConvexShape *param_1,hkpConvexShape *param_2,
                 hkTransformf *param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  byte bVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined2 local_8a;
  float local_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float local_78;
  float fStack_74;
  float fStack_70;
  float local_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float local_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float local_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  undefined1 local_38 [12];
  undefined2 local_2c;
  
  local_8a = 0;
  (**(code **)(*(long *)param_1 + 0x58))(param_1,&local_8a,1,&local_88);
  (**(code **)(*(long *)param_2 + 0x58))(param_2,&local_8a,1,&local_78);
  fVar5 = local_78 * *(float *)param_3 + fStack_74 * *(float *)(param_3 + 0x10) +
          fStack_70 * *(float *)(param_3 + 0x20) + *(float *)(param_3 + 0x30);
  fVar6 = local_78 * *(float *)(param_3 + 4) + fStack_74 * *(float *)(param_3 + 0x14) +
          fStack_70 * *(float *)(param_3 + 0x24) + *(float *)(param_3 + 0x34);
  fVar7 = local_78 * *(float *)(param_3 + 8) + fStack_74 * *(float *)(param_3 + 0x18) +
          fStack_70 * *(float *)(param_3 + 0x28) + *(float *)(param_3 + 0x38);
  fVar8 = local_78 * *(float *)(param_3 + 0xc) + fStack_74 * *(float *)(param_3 + 0x1c) +
          fStack_70 * *(float *)(param_3 + 0x2c) + *(float *)(param_3 + 0x3c);
  local_68 = fVar5 - local_88;
  fStack_64 = fVar6 - fStack_84;
  fStack_60 = fVar7 - fStack_80;
  fStack_5c = fVar8 - fStack_7c;
  (**(code **)(*(long *)param_1 + 0x50))(param_1,&local_68,&local_58);
  local_68 = fVar5 - local_58;
  fStack_64 = fVar6 - fStack_54;
  fStack_60 = fVar7 - fStack_50;
  fStack_5c = fVar8 - fStack_4c;
  fStack_40 = -(local_68 * *(float *)(param_3 + 0x20) + *(float *)(param_3 + 0x24) * fStack_64 +
               *(float *)(param_3 + 0x28) * fStack_60);
  fStack_3c = -(local_68 * *(float *)(param_3 + 0x24) + *(float *)(param_3 + 0x2c) * fStack_64 +
               *(float *)(param_3 + 0x2c) * fStack_60);
  local_48 = -(local_68 * *(float *)param_3 + *(float *)(param_3 + 4) * fStack_64 +
              *(float *)(param_3 + 8) * fStack_60);
  fStack_44 = -(local_68 * *(float *)(param_3 + 0x10) + *(float *)(param_3 + 0x14) * fStack_64 +
               *(float *)(param_3 + 0x18) * fStack_60);
  (**(code **)(*(long *)param_2 + 0x50))(param_2,&local_48,local_38);
  *(undefined2 *)(this + 4) = 0;
  *(undefined2 *)(this + 6) = 0;
  this[8] = (hkpGskCache)0x1;
  this[9] = (hkpGskCache)0x1;
  *(undefined2 *)(this + 2) = local_2c;
  *(undefined2 *)this = fStack_4c._0_2_;
  iVar1 = (**(code **)(*(long *)param_1 + 0x68))(param_1);
  uVar2 = (**(code **)(*(long *)param_2 + 0x68))(param_2);
  bVar4 = (byte)iVar1 & 0xf;
  if (3 < iVar1) {
    bVar4 = 0xf;
  }
  this[0xb] = (hkpGskCache)0x0;
  uVar3 = 0xf;
  if ((int)uVar2 < 4) {
    uVar3 = uVar2 & 0xf;
  }
  this[10] = (hkpGskCache)(bVar4 | (byte)(uVar3 << 4));
  return;
}

