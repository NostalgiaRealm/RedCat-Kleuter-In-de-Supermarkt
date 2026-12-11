
/* ==== FUN_0045ab72 @ 0045ab72 ==== 
 * signature: undefined * __stdcall FUN_0045ab72(byte * param_1)
 * body: 0045ab72-0045ab92
 */

undefined * FUN_0045ab72(byte *param_1)

{
  int iVar1;
  undefined *puVar2;
  
  puVar2 = (undefined *)0x0;
  do {
    iVar1 = FUN_0045ab04(puVar2,param_1);
    if (iVar1 != 0) {
      return puVar2;
    }
    puVar2 = puVar2 + 1;
  } while (puVar2 < (undefined *)0x22);
  return (undefined *)0x0;
}


