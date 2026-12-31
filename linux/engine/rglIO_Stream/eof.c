// rglIO_Stream::eof()  Linux 0xe43100

/* rglIO_Stream::eof() */

undefined4 __thiscall rglIO_Stream::eof(rglIO_Stream *this)

{
  return CONCAT31((int3)((uint)*(int *)(this + 0xc4) >> 8),
                  *(int *)(this + 0xc4) <= *(int *)(this + 0xb0));
}

