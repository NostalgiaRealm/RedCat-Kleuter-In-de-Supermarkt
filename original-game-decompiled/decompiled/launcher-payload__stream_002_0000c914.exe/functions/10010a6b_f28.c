
/* ==== f28 @ 10010a6b ==== 
 * signature: undefined4 __stdcall f28(void)
 * body: 10010a6b-10010a8f
 */

undefined4 f28(void)

{
                    /* 0x10a6b  34  f28 */
  if (DAT_100254dc != '\x01') {
    _lclose(*(HFILE *)(DAT_10024f6c + 0x20));
    *(undefined4 *)(DAT_10024f6c + 0x20) = 0xffffffff;
  }
  return 0;
}


