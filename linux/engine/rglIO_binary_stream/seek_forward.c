// rglIO_binary_stream::seek_forward(int)  Linux 0xe43190

/* rglIO_binary_stream::seek_forward(int) */

void __thiscall rglIO_binary_stream::seek_forward(rglIO_binary_stream *this,int param_1)

{
  *(int *)(this + 0xb0) = *(int *)(this + 0xb0) + param_1;
  return;
}

