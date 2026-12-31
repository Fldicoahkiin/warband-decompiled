// hkThreadMemory::releaseCachedMemory()  Linux 0x1121390

/* hkThreadMemory::releaseCachedMemory() */

void __thiscall hkThreadMemory::releaseCachedMemory(hkThreadMemory *this)

{
  int iVar1;
  
  if (*(int *)(this + 0x120) == 0) {
    iVar1 = *(int *)(this + 0x110);
  }
  else {
    clearRow(this,0x10);
    iVar1 = *(int *)(this + 0x110);
  }
  if (iVar1 == 0) {
    iVar1 = *(int *)(this + 0x100);
  }
  else {
    clearRow(this,0xf);
    iVar1 = *(int *)(this + 0x100);
  }
  if (iVar1 == 0) {
    iVar1 = *(int *)(this + 0xf0);
  }
  else {
    clearRow(this,0xe);
    iVar1 = *(int *)(this + 0xf0);
  }
  if (iVar1 == 0) {
    iVar1 = *(int *)(this + 0xe0);
  }
  else {
    clearRow(this,0xd);
    iVar1 = *(int *)(this + 0xe0);
  }
  if (iVar1 == 0) {
    iVar1 = *(int *)(this + 0xd0);
  }
  else {
    clearRow(this,0xc);
    iVar1 = *(int *)(this + 0xd0);
  }
  if (iVar1 == 0) {
    iVar1 = *(int *)(this + 0xc0);
  }
  else {
    clearRow(this,0xb);
    iVar1 = *(int *)(this + 0xc0);
  }
  if (iVar1 == 0) {
    iVar1 = *(int *)(this + 0xb0);
  }
  else {
    clearRow(this,10);
    iVar1 = *(int *)(this + 0xb0);
  }
  if (iVar1 == 0) {
    iVar1 = *(int *)(this + 0xa0);
  }
  else {
    clearRow(this,9);
    iVar1 = *(int *)(this + 0xa0);
  }
  if (iVar1 == 0) {
    iVar1 = *(int *)(this + 0x90);
  }
  else {
    clearRow(this,8);
    iVar1 = *(int *)(this + 0x90);
  }
  if (iVar1 == 0) {
    iVar1 = *(int *)(this + 0x80);
  }
  else {
    clearRow(this,7);
    iVar1 = *(int *)(this + 0x80);
  }
  if (iVar1 == 0) {
    iVar1 = *(int *)(this + 0x70);
  }
  else {
    clearRow(this,6);
    iVar1 = *(int *)(this + 0x70);
  }
  if (iVar1 == 0) {
    iVar1 = *(int *)(this + 0x60);
  }
  else {
    clearRow(this,5);
    iVar1 = *(int *)(this + 0x60);
  }
  if (iVar1 == 0) {
    iVar1 = *(int *)(this + 0x50);
  }
  else {
    clearRow(this,4);
    iVar1 = *(int *)(this + 0x50);
  }
  if (iVar1 == 0) {
    iVar1 = *(int *)(this + 0x40);
  }
  else {
    clearRow(this,3);
    iVar1 = *(int *)(this + 0x40);
  }
  if (iVar1 == 0) {
    iVar1 = *(int *)(this + 0x30);
  }
  else {
    clearRow(this,2);
    iVar1 = *(int *)(this + 0x30);
  }
  if (iVar1 == 0) {
    iVar1 = *(int *)(this + 0x20);
  }
  else {
    clearRow(this,1);
    iVar1 = *(int *)(this + 0x20);
  }
  if (iVar1 == 0) {
    return;
  }
  clearRow(this,0);
  return;
}

