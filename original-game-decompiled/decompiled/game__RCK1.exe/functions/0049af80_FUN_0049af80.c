
/* ==== FUN_0049af80 @ 0049af80 ==== 
 * signature: undefined4 __stdcall FUN_0049af80(undefined4 param_1)
 * body: 0049af80-0049afc6
 */

undefined4 FUN_0049af80(undefined4 param_1)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  
  cVar2 = FUN_00497a1b((short *)&param_1,'\0');
  if (cVar2 == '\0') {
    uVar3 = 0;
  }
  else {
    iVar1 = (short)param_1 * 0x14 + 0x5522 + DAT_0052f752;
    if (*(int *)(iVar1 + 0xc) == 0) {
      uVar3 = FUN_00492356();
      FUN_0049aeb0(iVar1,(ushort)param_1,uVar3);
    }
    uVar3 = *(undefined4 *)(iVar1 + 0xc);
  }
  return uVar3;
}


