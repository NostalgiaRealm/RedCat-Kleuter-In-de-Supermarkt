
/* ==== FUN_0050e290 @ 0050e290 ==== 
 * signature: ushort * __cdecl FUN_0050e290(ushort * param_1, uint param_2)
 * body: 0050e290-0050e2c2
 */

ushort * __cdecl FUN_0050e290(ushort *param_1,uint param_2)

{
  ushort *puVar1;
  
  if (param_1 == (ushort *)0x0) {
    puVar1 = FUN_0050e1c0(param_2);
    return puVar1;
  }
  if (param_2 == 0) {
    FUN_0050e2d0((uint)param_1);
    return (ushort *)0x0;
  }
  puVar1 = FUN_0050dd30(param_1,param_2 + 2,0);
  return puVar1;
}


