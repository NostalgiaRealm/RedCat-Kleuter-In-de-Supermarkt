
/* ==== FUN_004d1552 @ 004d1552 ==== 
 * signature: undefined4 * __stdcall FUN_004d1552(undefined4 * param_1, undefined4 param_2, ushort param_3)
 * body: 004d1552-004d1596
 */

undefined4 * FUN_004d1552(undefined4 *param_1,undefined4 param_2,ushort param_3)

{
  byte bVar1;
  undefined4 *puVar2;
  ushort uVar3;
  ushort uVar4;
  
  uVar4 = 0;
  puVar2 = (undefined4 *)0x0;
  do {
    if (param_1 == (undefined4 *)0x0) {
      return puVar2;
    }
    bVar1 = *(byte *)((int)param_1 + 0x59);
    if ((bVar1 & 0xf0) == param_3) {
      if ((bVar1 & 4) != 0) {
        return param_1;
      }
      uVar3 = bVar1 & 0xf;
      if (uVar4 < uVar3) {
        puVar2 = param_1;
        uVar4 = uVar3;
      }
    }
    param_1 = (undefined4 *)*param_1;
  } while( true );
}


