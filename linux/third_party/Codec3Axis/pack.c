// hkcdStaticTree::Codec3Axis::pack(hkAabb const&, hkAabb const&, hkcdStaticTree::Codec3Axis&)  Linux 0x1175130

/* hkcdStaticTree::Codec3Axis::pack(hkAabb const&, hkAabb const&, hkcdStaticTree::Codec3Axis&) */

void hkcdStaticTree::Codec3Axis::pack(hkAabb *param_1,hkAabb *param_2,Codec3Axis *param_3)

{
  Codec3Axis CVar1;
  long lVar2;
  uint uVar3;
  Codec3Axis *pCVar4;
  hkAabb *local_78;
  hkAabb local_58 [16];
  float local_48 [6];
  
  lVar2 = 0;
  *param_3 = (Codec3Axis)0x0;
  param_3[1] = (Codec3Axis)0x0;
  param_3[2] = (Codec3Axis)0x0;
  pCVar4 = param_3;
  local_78 = param_2;
LAB_0117519e:
  do {
    CVar1 = *pCVar4;
    uVar3 = (uint)(byte)CVar1;
    if ((int)uVar3 >> 4 != 0xf) {
      *pCVar4 = (Codec3Axis)((char)CVar1 + 0x10);
      unpack(param_1,param_3,local_58);
      if (*(float *)(local_58 + lVar2) < *(float *)local_78 ||
          *(float *)(local_58 + lVar2) == *(float *)local_78) goto LAB_0117519e;
      *pCVar4 = CVar1;
    }
    while (((byte)CVar1 & 0xf) != 0xf) {
      *pCVar4 = (Codec3Axis)((char)SUB41(uVar3,0) + 1);
      unpack(param_1,param_3,local_58);
      if (*(float *)((long)local_48 + lVar2) <= *(float *)(local_78 + 0x10) &&
          *(float *)(local_78 + 0x10) != *(float *)((long)local_48 + lVar2)) {
        *pCVar4 = SUB41(uVar3,0);
        break;
      }
      CVar1 = *pCVar4;
      uVar3 = (uint)(byte)CVar1;
    }
    local_78 = local_78 + 4;
    lVar2 = lVar2 + 4;
    pCVar4 = pCVar4 + 1;
    if (lVar2 == 0xc) {
      return;
    }
  } while( true );
}

