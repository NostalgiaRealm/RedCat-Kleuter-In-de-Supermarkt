
/* ==== FUN_00482947 @ 00482947 ==== 
 * signature: ushort * __stdcall FUN_00482947(short param_1, char param_2)
 * body: 00482947-0048298d
 */

ushort * FUN_00482947(short param_1,char param_2)

{
  ushort uVar1;
  ushort *puVar2;
  
  if (DAT_00535d78 == (uint *)0x0) {
    puVar2 = (ushort *)0x0;
  }
  else {
    uVar1 = FUN_00482d28(param_1);
    if ((param_2 != '\0') && (uVar1 == 0x1dc)) {
      FUN_0049afc7();
    }
    puVar2 = FUN_004731d9(DAT_00535d78,uVar1,'\x01',(ushort *)0x0);
  }
  return puVar2;
}


