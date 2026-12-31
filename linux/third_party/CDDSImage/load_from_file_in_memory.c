// nv_dds::CDDSImage::load_from_file_in_memory(unsigned char*, unsigned int, bool)  Linux 0x10f16d0

/* nv_dds::CDDSImage::load_from_file_in_memory(unsigned char*, unsigned int, bool) */

undefined8 __thiscall
nv_dds::CDDSImage::load_from_file_in_memory
          (CDDSImage *this,uchar *param_1,uint param_2,bool param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  ulong uVar9;
  uchar *puVar10;
  ulong uVar11;
  undefined8 uVar12;
  long lVar13;
  long lVar14;
  uint uVar15;
  uint uVar16;
  ulong uVar17;
  CSurface *pCVar18;
  CSurface *pCVar19;
  char *pcVar20;
  CTexture *pCVar21;
  char *pcVar22;
  CTexture *this_00;
  uint uVar23;
  uint uVar24;
  long in_FS_OFFSET;
  undefined1 uVar25;
  byte bVar26;
  uchar *local_118;
  code *local_f8;
  uint local_ec;
  uint local_d8;
  undefined **local_b8;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  void *local_a0;
  undefined4 local_48 [2];
  long local_40;
  
  bVar26 = 0;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if (param_1 == (uchar *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("pSrcData","/home/taleworlds/Develop/MBExp/nv_dds/nv_dds.cpp",0x193,
                  "bool nv_dds::CDDSImage::load_from_file_in_memory(BYTE*, UINT, bool)");
  }
  uVar25 = param_2 == 0;
  if ((bool)uVar25) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("SrcDataSize > 0","/home/taleworlds/Develop/MBExp/nv_dds/nv_dds.cpp",0x194,
                  "bool nv_dds::CDDSImage::load_from_file_in_memory(BYTE*, UINT, bool)");
  }
  clear(this);
  lVar14 = 4;
  local_48[0] = *(undefined4 *)param_1;
  pcVar20 = (char *)local_48;
  pcVar22 = "DDS ";
  do {
    if (lVar14 == 0) break;
    lVar14 = lVar14 + -1;
    uVar25 = *pcVar20 == *pcVar22;
    pcVar20 = pcVar20 + (ulong)bVar26 * -2 + 1;
    pcVar22 = pcVar22 + (ulong)bVar26 * -2 + 1;
  } while ((bool)uVar25);
  if ((bool)uVar25) {
    uVar1 = *(uint *)(param_1 + 0xc);
    uVar15 = *(uint *)(param_1 + 0x70);
    uVar16 = *(uint *)(param_1 + 0x50);
    iVar6 = *(int *)(param_1 + 0x54);
    iVar2 = *(int *)(param_1 + 0x58);
    uVar3 = *(uint *)(param_1 + 0x10);
    local_d8 = *(uint *)(param_1 + 0x18);
    iVar4 = *(int *)(param_1 + 0x1c);
    *(uint *)(this + 8) = (-(uint)((uVar15 & 0x200) == 0) & 0xfffffffe) + 3;
    if (((uVar15 & 0x200000) != 0) && (local_d8 != 0)) {
      *(undefined4 *)(this + 8) = 2;
    }
    if ((uVar16 & 4) == 0) {
      if (uVar16 == 0x41) {
        if (iVar2 != 0x20) goto LAB_010f1831;
LAB_010f1d72:
        *(undefined4 *)this = 0x80e1;
        *(undefined4 *)(this + 4) = 4;
      }
      else {
        if (uVar16 == 0x40) {
          if (iVar2 == 0x20) goto LAB_010f1d72;
          if (iVar2 == 0x18) {
            *(undefined4 *)this = 0x80e0;
            *(undefined4 *)(this + 4) = 3;
            goto LAB_010f1851;
          }
        }
LAB_010f1831:
        if (iVar2 == 0x10) {
          *(undefined4 *)this = 0x1909;
          *(undefined4 *)(this + 4) = 2;
        }
        else {
          if (iVar2 != 8) goto LAB_010f17f4;
          *(undefined4 *)this = 0x1906;
          *(undefined4 *)(this + 4) = 1;
        }
      }
LAB_010f1851:
      if (local_d8 == 0) {
        local_d8 = 1;
        local_f8 = size_rgb;
      }
      else {
        local_f8 = size_rgb;
      }
    }
    else {
      if (iVar6 == 0x33545844) {
        *(undefined4 *)this = 0x83f2;
        *(undefined4 *)(this + 4) = 4;
      }
      else if (iVar6 == 0x35545844) {
        *(undefined4 *)this = 0x83f3;
        *(undefined4 *)(this + 4) = 4;
      }
      else {
        if (iVar6 != 0x31545844) goto LAB_010f17f4;
        *(undefined4 *)this = 0x83f1;
        *(undefined4 *)(this + 4) = 3;
      }
      if (local_d8 == 0) {
        local_d8 = 1;
        local_f8 = size_dxtc;
      }
      else {
        local_f8 = size_dxtc;
      }
    }
    local_118 = param_1 + 0x80;
    local_ec = 0;
    uVar15 = uVar3 >> 1;
    if (uVar15 == 0) {
      uVar15 = 1;
    }
    uVar16 = uVar1 >> 1;
    if (uVar16 == 0) {
      uVar16 = 1;
    }
    uVar5 = 1;
    if (local_d8 >> 1 != 0) {
      uVar5 = local_d8 >> 1;
    }
    while( true ) {
      if ((uint)(*(int *)(this + 8) == 3) * 5 + 1 <= local_ec) break;
      CTexture::CTexture((CTexture *)&local_b8);
      pCVar21 = *(CTexture **)(this + 0x40);
      if (pCVar21 == (CTexture *)(*(long *)(this + 0x50) + -0x70)) {
                    /* try { // try from 010f1d29 to 010f1d2d has its CatchHandler @ 010f1ff9 */
        std::deque<nv_dds::CTexture,std::allocator<nv_dds::CTexture>>::
        _M_push_back_aux<nv_dds::CTexture>
                  ((deque<nv_dds::CTexture,std::allocator<nv_dds::CTexture>> *)(this + 0x10),
                   (CTexture *)&local_b8);
      }
      else {
        lVar14 = 0;
        if (pCVar21 != (CTexture *)0x0) {
                    /* try { // try from 010f190c to 010f1910 has its CatchHandler @ 010f1ff9 */
          CTexture::CTexture(pCVar21,(CTexture *)&local_b8);
          lVar14 = *(long *)(this + 0x40);
        }
        *(long *)(this + 0x40) = lVar14 + 0x70;
      }
      CTexture::~CTexture((CTexture *)&local_b8);
      uVar9 = (*(long *)(this + 0x20) - *(long *)(this + 0x28) >> 4) * 0x6db6db6db6db6db7 +
              (ulong)local_ec;
      if (uVar9 < 4) {
        pCVar19 = (CSurface *)(*(long *)(this + 0x20) + (ulong)local_ec * 0x70);
      }
      else {
        uVar17 = (long)uVar9 >> 2;
        if ((long)uVar9 < 1) {
          uVar17 = ~(~uVar9 >> 2);
        }
        pCVar19 = (CSurface *)
                  ((uVar9 + uVar17 * -4) * 0x70 + *(long *)(*(long *)(this + 0x38) + uVar17 * 8));
      }
      iVar6 = (*local_f8)(this,uVar3,uVar1);
      uVar7 = iVar6 * local_d8;
      puVar10 = (uchar *)get_memory_from_pool(uVar7);
      memcpy(puVar10,local_118,(ulong)uVar7);
      local_118 = local_118 + uVar7;
      (**(code **)(*(long *)pCVar19 + 0x10))(pCVar19,uVar3,uVar1,local_d8,uVar7,puVar10);
      release_memory_to_pool(puVar10);
      if (param_3) {
        flip(this,pCVar19);
      }
      if ((iVar4 != 0) && (iVar4 != 1)) {
        uVar9 = 0;
        uVar7 = uVar5;
        uVar24 = uVar16;
        uVar23 = uVar15;
        do {
          pCVar18 = *(CSurface **)(pCVar19 + 0x50);
          local_b8 = &PTR__CSurface_01442e70;
          local_b0 = 0;
          local_ac = 0;
          local_a8 = 0;
          local_a4 = 0;
          local_a0 = (void *)0x0;
          if (pCVar18 == (CSurface *)(*(long *)(pCVar19 + 0x60) + -0x20)) {
                    /* try { // try from 010f1c92 to 010f1c96 has its CatchHandler @ 010f1fd3 */
            std::deque<nv_dds::CSurface,std::allocator<nv_dds::CSurface>>::
            _M_push_back_aux<nv_dds::CSurface_const&>
                      ((deque<nv_dds::CSurface,std::allocator<nv_dds::CSurface>> *)(pCVar19 + 0x20),
                       (CSurface *)&local_b8);
          }
          else {
            if (pCVar18 == (CSurface *)0x0) {
              lVar14 = 0;
            }
            else {
                    /* try { // try from 010f1b3a to 010f1b3e has its CatchHandler @ 010f1fd3 */
              CSurface::CSurface(pCVar18,(CSurface *)&local_b8);
              lVar14 = *(long *)(pCVar19 + 0x50);
            }
            *(long *)(pCVar19 + 0x50) = lVar14 + 0x20;
          }
          local_b8 = &PTR__CSurface_01442e70;
          if (local_a0 != (void *)0x0) {
            operator_delete__(local_a0);
          }
          lVar14 = *(long *)(pCVar19 + 0x30);
          if (*(long *)(pCVar19 + 0x50) == lVar14) {
                    /* WARNING: Subroutine does not return */
            __assert_fail("!m_mipmaps.empty()","/home/taleworlds/Develop/MBExp/nv_dds/nv_dds.h",0xb4
                          ,"nv_dds::CSurface& nv_dds::CTexture::get_mipmap(unsigned int)");
          }
          if ((ulong)(((*(long *)(pCVar19 + 0x68) - *(long *)(pCVar19 + 0x48) >> 3) + -1) * 0x10 +
                      (*(long *)(pCVar19 + 0x50) - *(long *)(pCVar19 + 0x58) >> 5) +
                     (*(long *)(pCVar19 + 0x40) - lVar14 >> 5)) <= uVar9) {
                    /* WARNING: Subroutine does not return */
            __assert_fail("index < m_mipmaps.size()",
                          "/home/taleworlds/Develop/MBExp/nv_dds/nv_dds.h",0xb5,
                          "nv_dds::CSurface& nv_dds::CTexture::get_mipmap(unsigned int)");
          }
          uVar17 = (lVar14 - *(long *)(pCVar19 + 0x38) >> 5) + uVar9;
          if (uVar17 < 0x10) {
            pCVar18 = (CSurface *)(uVar9 * 0x20 + lVar14);
          }
          else {
            uVar11 = (long)uVar17 >> 4;
            if ((long)uVar17 < 1) {
              uVar11 = ~(~uVar17 >> 4);
            }
            pCVar18 = (CSurface *)
                      ((uVar17 + uVar11 * -0x10) * 0x20 +
                      *(long *)(*(long *)(pCVar19 + 0x48) + uVar11 * 8));
          }
          iVar6 = (*local_f8)(this,uVar23,uVar24);
          uVar8 = iVar6 * uVar7;
          puVar10 = (uchar *)get_memory_from_pool(uVar8);
          memcpy(puVar10,local_118,(ulong)uVar8);
          local_118 = local_118 + uVar8;
          (**(code **)(*(long *)pCVar18 + 0x10))(pCVar18,uVar23,uVar24,uVar7,uVar8,puVar10);
          release_memory_to_pool(puVar10);
          if (param_3) {
            flip(this,pCVar18);
          }
          uVar23 = uVar23 >> 1;
          if (uVar23 == 0) {
            uVar23 = 1;
          }
          uVar24 = uVar24 >> 1;
          if (uVar24 == 0) {
            uVar24 = 1;
          }
          uVar7 = uVar7 >> 1;
          if (uVar7 == 0) {
            uVar7 = 1;
          }
          uVar9 = uVar9 + 1;
        } while ((uint)uVar9 < iVar4 - 1U);
      }
      local_ec = local_ec + 1;
    }
    if ((*(int *)(this + 8) == 3) && (param_3)) {
      CTexture::CTexture((CTexture *)&local_b8);
      pCVar21 = (CTexture *)(*(long *)(this + 0x20) + 0x150);
      uVar9 = (*(long *)(this + 0x20) - *(long *)(this + 0x28) >> 4) * 0x6db6db6db6db6db7 + 3;
      if (3 < uVar9) {
        uVar17 = (long)uVar9 >> 2;
        if ((long)uVar9 < 1) {
          uVar17 = ~(~uVar9 >> 2);
        }
        pCVar21 = (CTexture *)
                  ((uVar9 + uVar17 * -4) * 0x70 + *(long *)(*(long *)(this + 0x38) + uVar17 * 8));
      }
                    /* try { // try from 010f1e07 to 010f1ea9 has its CatchHandler @ 010f2037 */
      CTexture::operator=((CTexture *)&local_b8,pCVar21);
      lVar14 = *(long *)(this + 0x20);
      pCVar21 = (CTexture *)(lVar14 + 0xe0);
      lVar13 = (lVar14 - *(long *)(this + 0x28) >> 4) * 0x6db6db6db6db6db7;
      uVar9 = lVar13 + 2;
      if (3 < uVar9) {
        uVar17 = (long)uVar9 >> 2;
        if ((long)uVar9 < 1) {
          uVar17 = ~(~uVar9 >> 2);
        }
        pCVar21 = (CTexture *)
                  ((uVar9 + uVar17 * -4) * 0x70 + *(long *)(*(long *)(this + 0x38) + uVar17 * 8));
      }
      uVar9 = lVar13 + 3;
      this_00 = (CTexture *)(lVar14 + 0x150);
      if (3 < uVar9) {
        uVar17 = (long)uVar9 >> 2;
        if ((long)uVar9 < 1) {
          uVar17 = ~(~uVar9 >> 2);
        }
        this_00 = (CTexture *)
                  ((uVar9 + uVar17 * -4) * 0x70 + *(long *)(*(long *)(this + 0x38) + uVar17 * 8));
      }
      CTexture::operator=(this_00,pCVar21);
      pCVar21 = (CTexture *)(*(long *)(this + 0x20) + 0xe0);
      uVar9 = (*(long *)(this + 0x20) - *(long *)(this + 0x28) >> 4) * 0x6db6db6db6db6db7 + 2;
      if (3 < uVar9) {
        uVar17 = (long)uVar9 >> 2;
        if ((long)uVar9 < 1) {
          uVar17 = ~(~uVar9 >> 2);
        }
        pCVar21 = (CTexture *)
                  ((uVar9 + uVar17 * -4) * 0x70 + *(long *)(*(long *)(this + 0x38) + uVar17 * 8));
      }
      CTexture::operator=(pCVar21,(CTexture *)&local_b8);
      CTexture::~CTexture((CTexture *)&local_b8);
    }
    this[0xc] = (CDDSImage)0x1;
    uVar12 = 1;
  }
  else {
LAB_010f17f4:
    uVar12 = 0;
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar12;
}

