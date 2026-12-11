
/* ==== FUN_0046ec49 @ 0046ec49 ==== 
 * signature: ushort __stdcall FUN_0046ec49(ushort param_1)
 * body: 0046ec49-0046ec9e
 */

ushort FUN_0046ec49(ushort param_1)

{
  ushort uVar1;
  ushort *puVar2;
  char cVar3;
  
  puVar2 = FUN_004731d9(DAT_00535ccc,param_1,'\0',(ushort *)0x0);
  if ((puVar2 == (ushort *)0x0) &&
     (puVar2 = FUN_004731d9(DAT_00535c90,param_1,'\0',(ushort *)0x0), puVar2 == (ushort *)0x0)) {
    puVar2 = (ushort *)0x0;
    cVar3 = '\0';
    uVar1 = FUN_00482d1a(param_1);
    puVar2 = FUN_004731d9(DAT_00535c7c,uVar1,cVar3,puVar2);
    if (puVar2 != (ushort *)0x0) {
      return puVar2[2];
    }
  }
  return 0xffff;
}


