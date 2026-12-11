
/* ==== FUN_0046c66a @ 0046c66a ==== 
 * signature: undefined __stdcall FUN_0046c66a(LPVOID param_1)
 * body: 0046c66a-0046c6a8
 */

void FUN_0046c66a(LPVOID param_1)

{
  HGDIOBJ h;
  
  h = GetStockObject(0xd);
  GetObjectA(h,0x3c,param_1);
  *(undefined4 *)((int)param_1 + 4) = 0;
  *(undefined1 *)((int)param_1 + 0x18) = 0;
  *(undefined1 *)((int)param_1 + 0x19) = 0;
  *(undefined1 *)((int)param_1 + 0x1a) = 0;
  *(undefined4 *)((int)param_1 + 8) = 0;
  *(undefined4 *)((int)param_1 + 0xc) = 0;
  *(undefined1 *)((int)param_1 + 0x14) = 0;
  *(undefined1 *)((int)param_1 + 0x15) = 0;
  *(undefined4 *)((int)param_1 + 0x10) = 400;
  *(undefined1 *)((int)param_1 + 0x16) = 0;
  return;
}


