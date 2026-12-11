
/* ==== DLLENTRYPOINT @ 1000:0052 ==== 
 * signature: undefined2 __stdcall16far DLLENTRYPOINT(void)
 * body: 1000:0052-1000:00de
 */

undefined2 __stdcall16far DLLENTRYPOINT(void)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  
  iVar1 = FUN_1008_0028(unaff_CS);
  if (iVar1 == 0) {
    OUTPUTDEBUGSTRING(0x1008,0x2c);
    uVar2 = 0;
  }
  else {
    iVar1 = FUN_1010_0000(0x1008);
    if (iVar1 == 0) {
      OUTPUTDEBUGSTRING(0x1010,0x7c);
      uVar2 = 0;
    }
    else {
      uVar2 = 1;
    }
  }
  return uVar2;
}


