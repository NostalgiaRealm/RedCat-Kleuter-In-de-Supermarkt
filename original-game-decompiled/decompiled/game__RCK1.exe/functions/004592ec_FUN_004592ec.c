
/* ==== FUN_004592ec @ 004592ec ==== 
 * signature: uint __stdcall FUN_004592ec(void)
 * body: 004592ec-00459310
 */

uint FUN_004592ec(void)

{
  uint uVar1;
  uint uVar2;
  short local_10 [8];
  uint3 extraout_var;
  
  uVar1 = FUN_0045929d();
  uVar2 = uVar1;
  if ((uVar1 & 0xff) == 0) {
    FUN_0045916d(4,local_10,0);
    uVar2 = (uint)extraout_var << 8;
  }
  return CONCAT31((int3)(uVar2 >> 8),(char)uVar1);
}


