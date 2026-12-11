
/* ==== FUN_004d8374 @ 004d8374 ==== 
 * signature: HGDIOBJ __stdcall FUN_004d8374(int * param_1)
 * body: 004d8374-004d83f3
 */

HGDIOBJ FUN_004d8374(int *param_1)

{
  HGDIOBJ ho;
  
  if (param_1 != (int *)0x0) {
    ho = *(HGDIOBJ *)(*param_1 + 10);
    if (((ho != (HGDIOBJ)0x0) && (DAT_0052bf1c != ho)) && (DAT_0052bf20 != ho)) {
      DeleteObject(ho);
    }
    *(HGDIOBJ *)(*param_1 + 10) = DAT_0052bf1c;
    if (*(short *)*param_1 != 0xc) {
      *(short *)*param_1 = 0xc;
      if (*(uint **)(*param_1 + 0xe) != (uint *)0x0) {
        FUN_004a8dbe(*(uint **)(*param_1 + 0xe));
        *(undefined4 *)(*param_1 + 0xe) = 0;
      }
      if (*(HGDIOBJ *)(*param_1 + 0x12) != (HGDIOBJ)0x0) {
        DeleteObject(*(HGDIOBJ *)(*param_1 + 0x12));
        *(undefined4 *)(*param_1 + 0x12) = 0;
      }
      FUN_004a8dfd(param_1,0xe);
    }
  }
  return DAT_0052bf1c;
}


