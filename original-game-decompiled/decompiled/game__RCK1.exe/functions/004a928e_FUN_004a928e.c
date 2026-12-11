
/* ==== FUN_004a928e @ 004a928e ==== 
 * signature: undefined4 __stdcall FUN_004a928e(int * param_1)
 * body: 004a928e-004a92ec
 */

undefined4 FUN_004a928e(int *param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  
  *DAT_005387bc = 0;
  puVar1 = (undefined4 *)*param_1;
  if (puVar1 == (undefined4 *)0x0) {
    *DAT_005387bc = 0xff93;
  }
  else {
    uVar2 = FUN_004a8dd7((int)puVar1);
    puVar3 = FUN_004a8bb7(uVar2);
    if (puVar3 == (undefined4 *)0x0) {
      *DAT_005387bc = 0xff94;
    }
    else {
      FUN_004a9151((void *)*puVar1,(void *)*puVar3,uVar2);
    }
    *param_1 = (int)puVar3;
  }
  return CONCAT22((short)((uint)DAT_005387bc >> 0x10),*DAT_005387bc);
}


