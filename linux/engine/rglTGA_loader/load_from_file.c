// rglTGA_loader::load_from_file(std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char>>)  Linux 0xdfdff0

/* rglTGA_loader::load_from_file(std::__cxx11::string) */

int __thiscall rglTGA_loader::load_from_file(rglTGA_loader *this,undefined8 *param_2)

{
  rglTGA_loader rVar1;
  undefined1 uVar2;
  short sVar3;
  short sVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  uint uVar7;
  int iVar8;
  long lVar9;
  char *pcVar10;
  long lVar11;
  undefined1 *puVar12;
  short sVar13;
  void *pvVar14;
  long in_FS_OFFSET;
  undefined *local_238 [2];
  undefined8 local_228 [2];
  uint auStack_218 [10];
  locale local_1f0 [48];
  __basic_file<char> local_1c0 [136];
  undefined1 *local_138 [4];
  byte local_118;
  undefined8 local_60;
  undefined1 local_58;
  undefined1 local_57;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  std::ios_base::ios_base((ios_base *)local_138);
  uVar6 = std::ifstream::VTT._16_8_;
  uVar5 = std::ifstream::VTT._8_8_;
  local_58 = 0;
  local_138[0] = std::ios::vtable + 0x10;
  local_60 = 0;
  local_57 = 0;
  local_50 = 0;
  local_48 = 0;
  local_40 = 0;
  local_38 = 0;
  local_238[0] = (undefined *)std::ifstream::VTT._8_8_;
  *(undefined8 *)((long)local_238 + *(long *)(std::ifstream::VTT._8_8_ + -0x18)) =
       std::ifstream::VTT._16_8_;
  local_238[1] = (undefined *)0x0;
                    /* try { // try from 00dfe0aa to 00dfe0ae has its CatchHandler @ 00dfe4cf */
  std::ios::init((void *)((long)local_238 + *(long *)(std::ifstream::VTT._8_8_ + -0x18)),
                 (streambuf *)0x0);
  local_238[0] = &DAT_020aff38;
  local_138[0] = &DAT_020aff60;
                    /* try { // try from 00dfe0c8 to 00dfe0cc has its CatchHandler @ 00dfe4ba */
  std::filebuf::filebuf((filebuf *)local_228);
                    /* try { // try from 00dfe0da to 00dfe0de has its CatchHandler @ 00dfe47e */
  std::ios::init(local_138,(streambuf *)local_228);
  if (*(void **)(this + 0x10) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x10));
    *(undefined8 *)(this + 0x10) = 0;
  }
  if (*(void **)(this + 0x18) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x18));
    *(undefined8 *)(this + 0x18) = 0;
  }
                    /* try { // try from 00dfe119 to 00dfe139 has its CatchHandler @ 00dfe4bc */
  lVar9 = std::filebuf::open(local_228,*param_2,0xc);
  lVar11 = (long)local_238 + *(long *)(local_238[0] + -0x18);
  if (lVar9 == 0) {
    std::ios::clear(lVar11,*(uint *)((long)auStack_218 + *(long *)(local_238[0] + -0x18)) | 4);
  }
  else {
    std::ios::clear(lVar11,0);
  }
  iVar8 = 2;
  if ((local_118 & 5) != 0) goto LAB_00dfe14e;
                    /* try { // try from 00dfe1ea to 00dfe406 has its CatchHandler @ 00dfe4bc */
  std::istream::seekg(local_238,0,2);
  uVar7 = std::istream::tellg(local_238);
  std::istream::seekg(local_238,0,0);
  if (*(void **)(this + 0x20) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x20));
  }
  pcVar10 = operator_new__((ulong)uVar7);
  *(char **)(this + 0x20) = pcVar10;
  std::istream::read(local_238,pcVar10,(ulong)uVar7);
  lVar11 = std::filebuf::close(local_228);
  if (lVar11 == 0) {
    std::ios::clear((long)local_238 + *(long *)(local_238[0] + -0x18),
                    *(uint *)((long)auStack_218 + *(long *)(local_238[0] + -0x18)) | 4);
  }
  iVar8 = ReadHeader(this);
  if (iVar8 != 1) goto LAB_00dfe14e;
  rVar1 = this[0xc];
  if (rVar1 == (rglTGA_loader)0x2) {
    iVar8 = 8;
    if (((uVar7 < *(int *)(this + 8) + 0x12 + (uint)**(byte **)(this + 0x20)) ||
        ((*(byte **)(this + 0x20))[1] != 0)) || (iVar8 = LoadRawData(this), iVar8 != 1))
    goto LAB_00dfe14e;
    sVar13 = *(short *)(this + 2);
    sVar3 = *(short *)this;
    puVar12 = *(undefined1 **)(this + 0x10);
    sVar4 = *(short *)(this + 4);
    if ((int)sVar3 * (int)sVar13 != 0) {
      iVar8 = 0;
      do {
        uVar2 = *puVar12;
        iVar8 = iVar8 + 1;
        *puVar12 = puVar12[2];
        puVar12[2] = uVar2;
        puVar12 = puVar12 + sVar4 / 8;
      } while ((int)sVar3 * (int)sVar13 != iVar8);
    }
  }
  else {
    if ((char)rVar1 < '\x03') {
      if (rVar1 != (rglTGA_loader)0x1) {
LAB_00dfe3c8:
        iVar8 = 0x40;
        goto LAB_00dfe14e;
      }
      iVar8 = 8;
      if ((uVar7 < *(int *)(this + 8) + 0x312 + (uint)**(byte **)(this + 0x20)) ||
         ((*(byte **)(this + 0x20))[1] != 1)) goto LAB_00dfe14e;
      iVar8 = LoadRawData(this);
    }
    else {
      if (rVar1 != (rglTGA_loader)0x9) {
        if (rVar1 != (rglTGA_loader)0xa) goto LAB_00dfe3c8;
        iVar8 = 8;
        if ((*(char *)(*(long *)(this + 0x20) + 1) != '\0') ||
           (iVar8 = LoadTgaRLEData(this), iVar8 != 1)) goto LAB_00dfe14e;
        sVar13 = *(short *)(this + 4);
        sVar3 = *(short *)(this + 2);
        sVar4 = *(short *)this;
        puVar12 = *(undefined1 **)(this + 0x10);
        if (sVar13 < 0) {
          sVar13 = sVar13 + 7;
        }
        if ((int)sVar4 * (int)sVar3 != 0) {
          iVar8 = 0;
          do {
            uVar2 = *puVar12;
            iVar8 = iVar8 + 1;
            *puVar12 = puVar12[2];
            puVar12[2] = uVar2;
            puVar12 = puVar12 + (sVar13 >> 3);
          } while ((int)sVar4 * (int)sVar3 != iVar8);
        }
        goto LAB_00dfe33c;
      }
      iVar8 = 8;
      if (*(char *)(*(long *)(this + 0x20) + 1) != '\x01') goto LAB_00dfe14e;
      iVar8 = LoadTgaRLEData(this);
    }
    if ((iVar8 != 1) || (iVar8 = LoadTgaPalette(this), iVar8 != 1)) goto LAB_00dfe14e;
  }
LAB_00dfe33c:
  pvVar14 = *(void **)(this + 0x20);
  if ((*(byte *)((long)pvVar14 + 0x11) & 0x10) == 0) {
LAB_00dfe34a:
    operator_delete__(pvVar14);
  }
  else {
    FlipImg(this);
    pvVar14 = *(void **)(this + 0x20);
    if (pvVar14 != (void *)0x0) goto LAB_00dfe34a;
  }
  *(undefined8 *)(this + 0x20) = 0;
  iVar8 = 1;
LAB_00dfe14e:
  local_238[0] = &DAT_020aff38;
  local_138[0] = &DAT_020aff60;
  local_228[0] = 0x20b0130;
  std::filebuf::close(local_228);
  std::__basic_file<char>::~__basic_file(local_1c0);
  local_228[0] = 0x20b0050;
  std::locale::~locale(local_1f0);
  *(undefined8 *)((long)local_238 + *(long *)(uVar5 + -0x18)) = uVar6;
  local_138[0] = std::ios::vtable + 0x10;
  std::ios_base::~ios_base((ios_base *)local_138);
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return iVar8;
}

