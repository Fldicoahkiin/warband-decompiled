// hkTgaImageDecoder::load(hkIstream&)  Linux 0x11dd920

/* hkTgaImageDecoder::load(hkIstream&) */

long * hkTgaImageDecoder::load(hkIstream *param_1)

{
  undefined4 *puVar1;
  char cVar2;
  uint uVar3;
  long lVar4;
  byte bVar5;
  undefined2 uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  ushort uVar10;
  long lVar11;
  long in_FS_OFFSET;
  bool bVar12;
  uint local_1b4;
  long *local_1b0;
  byte local_1a8 [16];
  uchar local_198 [8];
  uchar *local_190;
  uint local_188;
  uint local_184;
  long local_180;
  uint local_178;
  uint local_174;
  char local_168;
  char local_167;
  byte local_166;
  ushort local_15c;
  ushort local_15a;
  byte local_158;
  byte local_157;
  uchar local_148;
  uchar local_147;
  uchar local_146;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  cVar2 = hkIstream::isOk(param_1);
  if (((cVar2 == '\0') || (hkIstream::read(param_1,(int)&local_168), local_167 != '\0')) ||
     ((local_166 & 0xf7) != 2)) {
    local_1b0 = (long *)0x0;
  }
  else {
    if (local_168 != '\0') {
      hkIstream::read(param_1,(int)&local_148);
    }
    hkImage::Descriptor::Descriptor((Descriptor *)&local_188);
    local_184 = (uint)local_15a;
    bVar12 = local_158 == 0x20;
    local_188 = (uint)local_15c;
    iVar8 = local_188 * ((int)(uint)local_158 >> 3);
    if (local_178 == (local_174 & 0x3fffffff)) {
      hkArrayUtil::_reserveMore
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_180,0xc);
    }
    lVar4 = (long)(int)local_178;
    local_178 = local_178 + 1;
    puVar1 = (undefined4 *)(local_180 + lVar4 * 0xc);
    *puVar1 = 0;
    puVar1[1] = iVar8;
    uVar6 = (undefined2)((int)(uint)local_158 >> 3);
    *(undefined2 *)(puVar1 + 2) = uVar6;
    *(undefined1 *)((long)puVar1 + 10) = 0;
    *(undefined1 *)((long)puVar1 + 0xb) = 0;
    if (local_178 == (local_174 & 0x3fffffff)) {
      hkArrayUtil::_reserveMore
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_180,0xc);
    }
    lVar4 = (long)(int)local_178;
    local_178 = local_178 + 1;
    puVar1 = (undefined4 *)(local_180 + lVar4 * 0xc);
    *puVar1 = 1;
    puVar1[1] = iVar8;
    *(undefined2 *)(puVar1 + 2) = uVar6;
    *(undefined1 *)((long)puVar1 + 10) = 0;
    *(undefined1 *)((long)puVar1 + 0xb) = 1;
    if (local_178 == (local_174 & 0x3fffffff)) {
      hkArrayUtil::_reserveMore
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_180,0xc);
    }
    lVar4 = (long)(int)local_178;
    local_178 = local_178 + 1;
    puVar1 = (undefined4 *)(local_180 + lVar4 * 0xc);
    *puVar1 = 2;
    puVar1[1] = iVar8;
    *(undefined2 *)(puVar1 + 2) = uVar6;
    *(undefined1 *)((long)puVar1 + 10) = 0;
    *(undefined1 *)((long)puVar1 + 0xb) = 2;
    if (bVar12) {
      if (local_178 == (local_174 & 0x3fffffff)) {
        hkArrayUtil::_reserveMore
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_180,0xc);
      }
      lVar4 = (long)(int)local_178;
      local_178 = local_178 + 1;
      puVar1 = (undefined4 *)(local_180 + lVar4 * 0xc);
      *puVar1 = 3;
      puVar1[1] = iVar8;
      *(undefined2 *)(puVar1 + 2) = 4;
      *(undefined1 *)((long)puVar1 + 10) = 0;
      *(undefined1 *)((long)puVar1 + 0xb) = 3;
    }
    local_1b0 = (long *)hkImage::createImage((Descriptor *)&local_188);
    local_190 = (uchar *)(**(code **)(*local_1b0 + 0x30))(local_1b0);
    if (local_184 != 0) {
      local_1b4 = 0;
      iVar8 = 0;
      uVar3 = local_188;
      do {
        uVar9 = 0;
        while (uVar9 < uVar3) {
          if (local_166 == 10) {
            hkIstream::read(param_1,(int)local_1a8);
            bVar5 = local_1a8[0] & 0x7f;
            uVar10 = (ushort)bVar5;
            if ((char)local_1a8[0] < '\0') {
              lVar4 = (long)iVar8;
              hkIstream::read(param_1,(int)&local_148);
              local_198[0] = '\0';
              if (!bVar12) {
                do {
                  uVar10 = uVar10 - 1;
                  local_190[lVar4] = local_146;
                  local_190[lVar4 + 1] = local_147;
                  local_190[lVar4 + 2] = local_148;
                  lVar4 = lVar4 + 3;
                } while (uVar10 != 0xffff);
                goto LAB_011ddc0b;
              }
              hkIstream::read(param_1,(int)local_198);
              do {
                uVar10 = uVar10 - 1;
                local_190[lVar4] = local_146;
                local_190[lVar4 + 1] = local_147;
                local_190[lVar4 + 2] = local_148;
                local_190[lVar4 + 3] = local_198[0];
                lVar4 = lVar4 + 4;
              } while (uVar10 != 0xffff);
              iVar7 = iVar8 + 4 + (uint)bVar5 * 4;
              uVar9 = uVar9 + 1 + (uint)bVar5;
            }
            else if (bVar12) {
              lVar11 = (long)iVar8;
              lVar4 = 0;
              do {
                lVar4 = lVar4 + 4;
                hkIstream::read(param_1,(int)&local_148);
                local_190[lVar11] = local_146;
                local_190[lVar11 + 1] = local_147;
                local_190[lVar11 + 2] = local_148;
                hkIstream::read(param_1,(int)local_198);
                local_190[lVar11 + 3] = local_198[0];
                lVar11 = lVar11 + 4;
              } while (lVar4 != (ulong)bVar5 * 4 + 4);
              iVar7 = iVar8 + 4 + (uint)bVar5 * 4;
              uVar9 = uVar9 + 1 + (uint)bVar5;
            }
            else {
              lVar4 = (long)iVar8;
              lVar11 = 0;
              do {
                lVar11 = lVar11 + 3;
                hkIstream::read(param_1,(int)&local_148);
                local_190[lVar4] = local_146;
                local_190[lVar4 + 1] = local_147;
                local_190[lVar4 + 2] = local_148;
                lVar4 = lVar4 + 3;
              } while (lVar11 != (ulong)bVar5 * 3 + 3);
LAB_011ddc0b:
              iVar7 = iVar8 + 3 + (uint)bVar5 * 3;
              uVar9 = uVar9 + 1 + (uint)bVar5;
            }
          }
          else {
            hkIstream::read(param_1,(int)&local_148);
            iVar7 = iVar8 + 3;
            local_190[iVar8] = local_146;
            local_190[iVar8 + 1] = local_147;
            local_190[iVar8 + 2] = local_148;
            if (bVar12) {
              hkIstream::read(param_1,(int)local_198);
              local_190[iVar7] = local_198[0];
              iVar7 = iVar8 + 4;
            }
            uVar9 = uVar9 + 1;
          }
          uVar3 = local_188;
          iVar8 = iVar7;
        }
        local_1b4 = local_1b4 + 1;
      } while (local_1b4 < local_184);
    }
    if ((local_157 & 0x20) != 0) {
      hkTgaDecoderImpl::flipY(&local_190,(Descriptor *)&local_188);
    }
    local_178 = 0;
    if (-1 < (int)local_174) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,local_180,local_174 * 0xc);
    }
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return local_1b0;
}

