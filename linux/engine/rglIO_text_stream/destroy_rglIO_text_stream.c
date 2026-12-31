// rglIO_text_stream::~rglIO_text_stream()  Linux 0xecec40

/* rglIO_text_stream::~rglIO_text_stream() */

void __thiscall rglIO_text_stream::~rglIO_text_stream(rglIO_text_stream *this)

{
  *(undefined ***)this = &PTR_clear_0141bc48;
  rglString::~rglString((rglString *)(this + 0xb0));
  rglString::~rglString((rglString *)(this + 8));
  return;
}

