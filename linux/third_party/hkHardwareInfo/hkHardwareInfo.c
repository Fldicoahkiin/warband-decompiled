// hkHardwareInfo::hkHardwareInfo()  Linux 0x1391040

/* WARNING: Removing unreachable block (ram,0x0139134d) */
/* WARNING: Removing unreachable block (ram,0x013912d5) */
/* WARNING: Removing unreachable block (ram,0x0139131d) */
/* WARNING: Removing unreachable block (ram,0x013912a6) */
/* WARNING: Removing unreachable block (ram,0x01391335) */
/* WARNING: Removing unreachable block (ram,0x013911c2) */
/* WARNING: Removing unreachable block (ram,0x013910ba) */
/* hkHardwareInfo::hkHardwareInfo() */

void __thiscall hkHardwareInfo::hkHardwareInfo(hkHardwareInfo *this)

{
  uint uVar1;
  uint *puVar2;
  int *piVar3;
  long lVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  hkOstream *phVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  long in_FS_OFFSET;
  hkErrStream local_288 [32];
  uint local_268;
  uint local_264;
  uint local_260;
  undefined4 local_25c;
  char local_248 [520];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  *(undefined4 *)(this + 8) = 0xffff0001;
  *(undefined4 *)(this + 0x10) = 0x800000;
  *(undefined ***)this = &PTR__hkHardwareInfo_019d9b90;
  uVar7 = calcNumHardwareThreads();
  local_25c = 0;
  *(undefined4 *)(this + 0xc) = uVar7;
  puVar2 = (uint *)cpuid_basic_info(0);
  uVar5 = *puVar2;
  uVar23 = puVar2[1];
  uVar22 = puVar2[2];
  uVar21 = puVar2[3];
  local_268 = uVar23;
  local_264 = uVar22;
  local_260 = uVar21;
  iVar8 = hkString::strCmp((char *)&local_268,"GenuineIntel");
  iVar9 = hkString::strCmp((char *)&local_268,"AuthenticAMD");
  if ((iVar9 == 0) || (iVar8 == 0)) {
    piVar3 = (int *)cpuid_basic_info(0);
    if (*piVar3 != 0) {
      lVar4 = cpuid_Version_info(1);
      uVar23 = *(uint *)(lVar4 + 4);
      uVar22 = *(uint *)(lVar4 + 8);
      uVar21 = *(uint *)(lVar4 + 0xc);
    }
    uVar10 = uVar21 & 1;
    uVar1 = uVar21 * 8;
    uVar6 = uVar21 & 0x200;
    uVar11 = uVar21 >> 0xc;
    uVar12 = uVar21 >> 1;
    uVar13 = uVar21 >> 1;
    uVar14 = uVar21 >> 0x11;
    uVar15 = uVar21 >> 0x11;
    uVar16 = uVar21 >> 0xf;
    uVar17 = uVar21 >> 3;
    uVar18 = uVar21 >> 0x10;
    uVar19 = uVar21 >> 0x15;
    puVar2 = (uint *)cpuid(0x80000000);
    if (0x80000000 < *puVar2) {
      lVar4 = cpuid(0x80000001);
      uVar23 = *(uint *)(lVar4 + 4);
      uVar21 = *(uint *)(lVar4 + 0xc);
    }
    uVar22 = (uVar21 & 0x20) << 2 |
             uVar22 >> 8 & 1 | *(uint *)(this + 0x10) | uVar22 >> 0xd & 4 | uVar22 >> 0x10 & 8 |
             uVar22 >> 0xb & 0x4000 | uVar22 >> 0xb & 0x8000 | uVar22 >> 0xc & 0x800 |
             -uVar10 & 0x10000 | uVar1 & 0x10 | uVar6 << 8 | uVar11 & 2 | uVar12 & 0x40000 |
             uVar13 & 0x80000 | uVar14 & 0x20 | uVar15 & 0x40 | uVar16 & 0x400 | uVar17 & 0x200 |
             uVar18 & 0x1000 | uVar19 & 0x100;
    *(uint *)(this + 0x10) = uVar22;
    if (iVar8 == 0) {
      if (6 < uVar5) {
        puVar2 = (uint *)cpuid_basic_info(0);
        if (6 < *puVar2) {
          lVar4 = cpuid_Extended_Feature_Enumeration_info(7);
          uVar23 = *(uint *)(lVar4 + 4);
        }
        *(uint *)(this + 0x10) =
             (uVar23 & 0x20) << 8 | uVar22 | (uVar23 & 8) << 0x12 | (uVar23 & 0x100) << 0xe;
      }
      goto LAB_0139116d;
    }
    if (iVar9 == 0) goto LAB_0139116d;
  }
  hkErrStream::hkErrStream(local_288,local_248,0x200);
  phVar20 = (hkOstream *)
            hkOstream::operator<<((hkOstream *)local_288,"CPU vendor information\'s (\'");
  phVar20 = (hkOstream *)hkOstream::operator<<(phVar20,(char *)&local_268);
  hkOstream::operator<<(phVar20,"\') not recognized.");
  hkErrorFwd::messageWarning(0x4fa4b98c,local_248,"System/Hardware/hkHardwareInfo.cpp",0x9a);
  hkErrStream::~hkErrStream(local_288);
LAB_0139116d:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

