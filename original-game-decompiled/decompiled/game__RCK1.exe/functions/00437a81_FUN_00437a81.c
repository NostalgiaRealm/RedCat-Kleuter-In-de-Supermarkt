
/* ==== FUN_00437a81 @ 00437a81 ==== 
 * signature: undefined4 __stdcall FUN_00437a81(undefined4 param_1, int * param_2)
 * body: 00437a81-00437ac0
 */

uint FUN_00437a81(undefined4 param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  short local_2;
  
  iVar1 = FUN_0045a810((undefined *)0xe,param_2);
  uVar2 = CONCAT22((short)((uint)iVar1 >> 0x10),0xffff);
  if ((char)iVar1 != '\0') {
    FUN_004b4332(DAT_0052e5d8,param_2,&local_2);
    uVar2 = FUN_004b4653(DAT_0052e5d8,'\x01');
    uVar2 = uVar2 & 0xffff0000;
  }
  return uVar2;
}


