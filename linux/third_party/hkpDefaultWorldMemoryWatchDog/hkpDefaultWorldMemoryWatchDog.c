// hkpDefaultWorldMemoryWatchDog::hkpDefaultWorldMemoryWatchDog(int)  Linux 0x128ced0

/* hkpDefaultWorldMemoryWatchDog::hkpDefaultWorldMemoryWatchDog(int) */

void __thiscall
hkpDefaultWorldMemoryWatchDog::hkpDefaultWorldMemoryWatchDog
          (hkpDefaultWorldMemoryWatchDog *this,int param_1)

{
  *(undefined4 *)(this + 8) = 0xffff0001;
  *(int *)(this + 0xc) = param_1;
  *(undefined ***)this = &PTR__hkpDefaultWorldMemoryWatchDog_019ccbf0;
  return;
}

