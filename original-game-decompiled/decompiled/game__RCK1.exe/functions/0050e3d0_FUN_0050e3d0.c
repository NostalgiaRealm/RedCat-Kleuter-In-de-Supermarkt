
/* ==== FUN_0050e3d0 @ 0050e3d0 ==== 
 * signature: undefined __fastcall FUN_0050e3d0(LPCVOID param_1)
 * body: 0050e3d0-0050e3fb
 */

void __fastcall FUN_0050e3d0(LPCVOID param_1)

{
  uint uVar1;
  
  if (DAT_0052c84c != (code *)0x0) {
    uVar1 = FUN_0050e5a0(param_1);
    (*DAT_0052c84c)(-uVar1);
  }
  VirtualFree(param_1,0,0x8000);
  return;
}


