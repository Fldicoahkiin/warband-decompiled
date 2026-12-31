// Network_random_synch::next()  Linux 0x10d6280

/* Network_random_synch::next() */

undefined4 __thiscall Network_random_synch::next(Network_random_synch *this)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = (*(int *)(this + 4) + 1) % 0x400;
  *(int *)(this + 4) = iVar1;
  uVar2 = ((iVar1 + 0x400) - *(int *)this) % 0x400;
  if ((uVar2 == 0) || (0x3ce < (int)uVar2)) {
    vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
    uVar2 = vc_rand_seed >> 0x10 & 1;
  }
  else if (10 < (int)uVar2) {
    uVar2 = 10;
  }
  iVar1 = (int)(*(int *)this + uVar2) % 0x400;
  *(int *)this = iVar1;
  return *(undefined4 *)(&DAT_0143f1a0 + (long)iVar1 * 4);
}

