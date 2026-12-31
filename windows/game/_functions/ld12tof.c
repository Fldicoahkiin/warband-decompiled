// __ld12tof  Windows 0x640053

/* Library Function - Multiple Matches With Different Base Names
    __ld12tod
    __ld12tof
   
   Library: Visual Studio 2008 Release */

INTRNCVT_STATUS __cdecl __ld12tof(_LDBL12 *_Ifp,_CRT_FLOAT *_F)

{
  uint uVar1;
  int iVar2;
  INTRNCVT_STATUS IVar3;
  byte bVar4;
  uint *puVar5;
  uint *puVar6;
  uint uVar7;
  _LDBL12 *p_Var8;
  int iVar9;
  uint uVar10;
  int iVar11;
  float fVar12;
  bool bVar13;
  uint local_24;
  float local_20;
  uint local_1c [5];
  _LDBL12 *local_8;
  
  local_1c[1] = *(ushort *)(_Ifp->ld12 + 10) & 0x8000;
  local_24 = *(uint *)(_Ifp->ld12 + 6);
  local_20 = *(float *)(_Ifp->ld12 + 2);
  uVar10 = *(ushort *)(_Ifp->ld12 + 10) & 0x7fff;
  iVar11 = uVar10 - 0x3fff;
  uVar1 = (uint)*(ushort *)_Ifp->ld12 << 0x10;
  local_1c[0] = uVar1;
  if (iVar11 == -0x3fff) {
    iVar11 = 0;
    iVar2 = 0;
    do {
      if (local_1c[iVar2 + -2] != 0) {
        local_24 = 0;
        local_20 = 0.0;
        IVar3 = INTRNCVT_UNDERFLOW;
        goto LAB_00640554;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < 3);
    IVar3 = INTRNCVT_OK;
  }
  else {
    _Ifp = (_LDBL12 *)0x0;
    iVar2 = DAT_008640f4 - 1;
    local_1c[3] = (int)(DAT_008640f4 + ((int)DAT_008640f4 >> 0x1f & 0x1fU)) >> 5;
    uVar7 = DAT_008640f4 & 0x8000001f;
    local_1c[2] = iVar11;
    if ((int)uVar7 < 0) {
      uVar7 = (uVar7 - 1 | 0xffffffe0) + 1;
    }
    puVar6 = local_1c + local_1c[3] + -2;
    bVar4 = (byte)(0x1f - uVar7);
    local_1c[4] = 0x1f - uVar7;
    if ((*puVar6 & 1 << (bVar4 & 0x1f)) != 0) {
      uVar7 = local_1c[local_1c[3] + -2] & ~(-1 << (bVar4 & 0x1f));
      iVar9 = local_1c[3];
      while( true ) {
        if (uVar7 != 0) {
          iVar9 = (int)(iVar2 + (iVar2 >> 0x1f & 0x1fU)) >> 5;
          local_8 = (_LDBL12 *)0x0;
          p_Var8 = (_LDBL12 *)(1 << (0x1f - ((byte)iVar2 & 0x1f) & 0x1f));
          puVar5 = local_1c + iVar9 + -2;
          _Ifp = (_LDBL12 *)(p_Var8->ld12 + *puVar5);
          if (_Ifp < (_LDBL12 *)*puVar5) goto LAB_00640188;
          bVar13 = _Ifp < p_Var8;
          do {
            local_8 = (_LDBL12 *)0x0;
            iVar2 = iVar9;
            if (!bVar13) goto LAB_0064018f;
LAB_00640188:
            do {
              local_8 = (_LDBL12 *)0x1;
              iVar2 = iVar9;
LAB_0064018f:
              iVar9 = iVar2 + -1;
              *puVar5 = (uint)_Ifp;
              if ((iVar9 < 0) || (local_8 == (_LDBL12 *)0x0)) {
                _Ifp = local_8;
                goto LAB_0064019d;
              }
              local_8 = (_LDBL12 *)0x0;
              puVar5 = local_1c + iVar2 + -3;
              _Ifp = (_LDBL12 *)(((_LDBL12 *)*puVar5)->ld12 + 1);
            } while (_Ifp < (_LDBL12 *)*puVar5);
            bVar13 = _Ifp == (_LDBL12 *)0x0;
          } while( true );
        }
        if (2 < iVar9 + 1) break;
        uVar7 = local_1c[iVar9 + -1];
        iVar9 = iVar9 + 1;
      }
    }
LAB_0064019d:
    *puVar6 = *puVar6 & -1 << ((byte)local_1c[4] & 0x1f);
    if ((int)(local_1c[3] + 1) < 3) {
      puVar6 = local_1c + local_1c[3] + -1;
      for (iVar2 = 3 - (local_1c[3] + 1); iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar6 = 0;
        puVar6 = puVar6 + 1;
      }
    }
    if (_Ifp != (_LDBL12 *)0x0) {
      iVar11 = uVar10 - 0x3ffe;
    }
    if (iVar11 < (int)(DAT_008640f0 - DAT_008640f4)) {
      local_24 = 0;
      local_20 = 0.0;
    }
    else {
      if (DAT_008640f0 < iVar11) {
        if (iVar11 < DAT_008640ec) {
          local_24 = local_24 & 0x7fffffff;
          iVar11 = iVar11 + DAT_00864100;
          iVar2 = (int)(DAT_008640f8 + ((int)DAT_008640f8 >> 0x1f & 0x1fU)) >> 5;
          uVar1 = DAT_008640f8 & 0x8000001f;
          if ((int)uVar1 < 0) {
            uVar1 = (uVar1 - 1 | 0xffffffe0) + 1;
          }
          local_1c[3] = 0;
          _Ifp = (_LDBL12 *)0x0;
          local_8 = (_LDBL12 *)(0x20 - uVar1);
          do {
            local_1c[2] = local_1c[(int)(_Ifp[-1].ld12 + 10)] & ~(-1 << ((byte)uVar1 & 0x1f));
            local_1c[(int)(_Ifp[-1].ld12 + 10)] =
                 local_1c[(int)(_Ifp[-1].ld12 + 10)] >> ((byte)uVar1 & 0x1f) | local_1c[3];
            _Ifp = (_LDBL12 *)(_Ifp->ld12 + 1);
            local_1c[3] = local_1c[2] << ((byte)(0x20 - uVar1) & 0x1f);
          } while ((int)_Ifp < 3);
          iVar9 = 2;
          puVar6 = local_1c + -iVar2;
          do {
            if (iVar9 < iVar2) {
              local_1c[iVar9 + -2] = 0;
            }
            else {
              local_1c[iVar9 + -2] = *puVar6;
            }
            iVar9 = iVar9 + -1;
            puVar6 = puVar6 + -1;
          } while (-1 < iVar9);
          IVar3 = INTRNCVT_OK;
        }
        else {
          local_20 = 0.0;
          local_1c[0] = 0;
          local_24 = 0x80000000;
          iVar11 = (int)(DAT_008640f8 + ((int)DAT_008640f8 >> 0x1f & 0x1fU)) >> 5;
          uVar1 = DAT_008640f8 & 0x8000001f;
          if ((int)uVar1 < 0) {
            uVar1 = (uVar1 - 1 | 0xffffffe0) + 1;
          }
          local_1c[3] = 0;
          _Ifp = (_LDBL12 *)0x0;
          local_8 = (_LDBL12 *)(0x20 - uVar1);
          do {
            uVar10 = local_1c[(int)(_Ifp[-1].ld12 + 10)];
            local_1c[2] = uVar10 & ~(-1 << ((byte)uVar1 & 0x1f));
            local_1c[(int)(_Ifp[-1].ld12 + 10)] = uVar10 >> ((byte)uVar1 & 0x1f) | local_1c[3];
            _Ifp = (_LDBL12 *)(_Ifp->ld12 + 1);
            local_1c[3] = local_1c[2] << ((byte)(0x20 - uVar1) & 0x1f);
          } while ((int)_Ifp < 3);
          iVar2 = 2;
          puVar6 = local_1c + -iVar11;
          do {
            if (iVar2 < iVar11) {
              local_1c[iVar2 + -2] = 0;
            }
            else {
              local_1c[iVar2 + -2] = *puVar6;
            }
            iVar2 = iVar2 + -1;
            puVar6 = puVar6 + -1;
          } while (-1 < iVar2);
          iVar11 = DAT_00864100 + DAT_008640ec;
          IVar3 = INTRNCVT_OVERFLOW;
        }
        goto LAB_00640554;
      }
      local_1c[2] = DAT_008640f0 - local_1c[2];
      iVar11 = (int)(local_1c[2] + ((int)local_1c[2] >> 0x1f & 0x1fU)) >> 5;
      uVar10 = local_1c[2] & 0x8000001f;
      if ((int)uVar10 < 0) {
        uVar10 = (uVar10 - 1 | 0xffffffe0) + 1;
      }
      local_1c[3] = 0;
      _Ifp = (_LDBL12 *)0x0;
      local_8 = (_LDBL12 *)(0x20 - uVar10);
      do {
        uVar1 = local_1c[(int)(_Ifp[-1].ld12 + 10)];
        local_1c[2] = uVar1 & ~(-1 << ((byte)uVar10 & 0x1f));
        local_1c[(int)(_Ifp[-1].ld12 + 10)] = uVar1 >> ((byte)uVar10 & 0x1f) | local_1c[3];
        _Ifp = (_LDBL12 *)(_Ifp->ld12 + 1);
        local_1c[3] = local_1c[2] << ((byte)(0x20 - uVar10) & 0x1f);
      } while ((int)_Ifp < 3);
      iVar2 = 2;
      puVar6 = local_1c + -iVar11;
      do {
        if (iVar2 < iVar11) {
          local_1c[iVar2 + -2] = 0;
        }
        else {
          local_1c[iVar2 + -2] = *puVar6;
        }
        iVar2 = iVar2 + -1;
        puVar6 = puVar6 + -1;
      } while (-1 < iVar2);
      iVar11 = DAT_008640f4 - 1;
      local_1c[3] = (int)(DAT_008640f4 + ((int)DAT_008640f4 >> 0x1f & 0x1fU)) >> 5;
      uVar1 = DAT_008640f4 & 0x8000001f;
      if ((int)uVar1 < 0) {
        uVar1 = (uVar1 - 1 | 0xffffffe0) + 1;
      }
      bVar4 = (byte)(0x1f - uVar1);
      puVar6 = local_1c + local_1c[3] + -2;
      local_1c[2] = 0x1f - uVar1;
      if ((*puVar6 & 1 << (bVar4 & 0x1f)) != 0) {
        uVar1 = local_1c[local_1c[3] + -2] & ~(-1 << (bVar4 & 0x1f));
        iVar2 = local_1c[3];
        while (uVar1 == 0) {
          if (2 < iVar2 + 1) goto LAB_00640340;
          uVar1 = local_1c[iVar2 + -1];
          iVar2 = iVar2 + 1;
        }
        iVar2 = (int)(iVar11 + (iVar11 >> 0x1f & 0x1fU)) >> 5;
        bVar13 = false;
        uVar7 = 1 << (0x1f - ((byte)iVar11 & 0x1f) & 0x1f);
        uVar10 = local_1c[iVar2 + -2];
        uVar1 = uVar10 + uVar7;
        if ((uVar1 < uVar10) || (uVar1 < uVar7)) {
          bVar13 = true;
        }
        local_1c[iVar2 + -2] = uVar1;
        while ((-1 < iVar2 + -1 && (bVar13))) {
          uVar10 = local_1c[iVar2 + -3];
          uVar1 = uVar10 + 1;
          bVar13 = false;
          if ((uVar1 < uVar10) || (uVar1 == 0)) {
            bVar13 = true;
          }
          local_1c[iVar2 + -3] = uVar1;
          iVar2 = iVar2 + -1;
        }
      }
LAB_00640340:
      *puVar6 = *puVar6 & -1 << ((byte)local_1c[2] & 0x1f);
      if ((int)(local_1c[3] + 1) < 3) {
        puVar6 = local_1c + local_1c[3] + -1;
        for (iVar11 = 3 - (local_1c[3] + 1); iVar11 != 0; iVar11 = iVar11 + -1) {
          *puVar6 = 0;
          puVar6 = puVar6 + 1;
        }
      }
      uVar1 = DAT_008640f8 + 1;
      iVar11 = (int)(uVar1 + ((int)uVar1 >> 0x1f & 0x1fU)) >> 5;
      uVar1 = uVar1 & 0x8000001f;
      if ((int)uVar1 < 0) {
        uVar1 = (uVar1 - 1 | 0xffffffe0) + 1;
      }
      local_1c[3] = 0;
      _Ifp = (_LDBL12 *)0x0;
      local_8 = (_LDBL12 *)(0x20 - uVar1);
      do {
        uVar10 = local_1c[(int)(_Ifp[-1].ld12 + 10)];
        local_1c[2] = uVar10 & ~(-1 << ((byte)uVar1 & 0x1f));
        local_1c[(int)(_Ifp[-1].ld12 + 10)] = uVar10 >> ((byte)uVar1 & 0x1f) | local_1c[3];
        _Ifp = (_LDBL12 *)(_Ifp->ld12 + 1);
        local_1c[3] = local_1c[2] << ((byte)(0x20 - uVar1) & 0x1f);
      } while ((int)_Ifp < 3);
      iVar2 = 2;
      puVar6 = local_1c + -iVar11;
      do {
        if (iVar2 < iVar11) {
          local_1c[iVar2 + -2] = 0;
        }
        else {
          local_1c[iVar2 + -2] = *puVar6;
        }
        iVar2 = iVar2 + -1;
        puVar6 = puVar6 + -1;
      } while (-1 < iVar2);
    }
    iVar11 = 0;
    IVar3 = INTRNCVT_UNDERFLOW;
  }
LAB_00640554:
  fVar12 = (float)(iVar11 << (0x1fU - (char)DAT_008640f8 & 0x1f) |
                   -(uint)(local_1c[1] != 0) & 0x80000000 | local_24);
  if (DAT_008640fc == 0x40) {
    _F[1].f = fVar12;
    _F->f = local_20;
  }
  else if (DAT_008640fc == 0x20) {
    _F->f = fVar12;
  }
  return IVar3;
}

