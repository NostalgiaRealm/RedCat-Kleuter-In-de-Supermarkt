
/* ==== FUN_0048298e @ 0048298e ==== 
 * signature: ushort * __stdcall FUN_0048298e(short param_1, char param_2)
 * body: 0048298e-004829c6
 */

ushort * FUN_0048298e(short param_1,char param_2)

{
  ushort uVar1;
  ushort *puVar2;
  char cVar3;
  
  puVar2 = FUN_004828ca(param_1,param_2);
  if ((puVar2 == (ushort *)0x0) && (puVar2 = (ushort *)0x0, param_2 == '\0')) {
    puVar2 = (ushort *)0x0;
    cVar3 = '\0';
    uVar1 = FUN_00482d28(param_1);
    puVar2 = FUN_004731d9(DAT_00535d1e,uVar1,cVar3,puVar2);
  }
  return puVar2;
}


