
/* ==== FUN_0046246f @ 0046246f ==== 
 * signature: undefined4 __stdcall FUN_0046246f(uint * param_1, uint * param_2, undefined4 param_3, char param_4)
 * body: 0046246f-004624f3
 */

uint FUN_0046246f(uint *param_1,uint *param_2,undefined4 param_3,char param_4)

{
  ushort uVar1;
  uint in_EAX;
  int iVar2;
  undefined2 extraout_var;
  uint uVar3;
  undefined4 local_8;
  
  if (param_1 == (uint *)0x0) {
    uVar3 = in_EAX & 0xffffff00;
  }
  else {
    uVar3 = (int)param_3._2_2_ | (int)(short)param_3 << 0x10;
    iVar2 = FUN_004ed1b9((int *)param_1,uVar3);
    if ((((iVar2 == 0) && (iVar2 = FUN_00417896(param_3), iVar2 != 0)) &&
        (*(char *)(iVar2 + 0xe) != '\0')) &&
       ((iVar2 = *(int *)*DAT_0052e5d8, *(char *)((short)param_3 * 0x18 + 0x10 + iVar2) == '\0' ||
        (param_4 != '\0')))) {
      local_8 = param_3;
      iVar2 = FUN_004fd404(param_2,&local_8);
      if (iVar2 == -1) {
        return 0xffffff00;
      }
      uVar1 = FUN_004ed0a3(param_1,uVar3);
      iVar2 = CONCAT22(extraout_var,uVar1);
    }
    uVar3 = CONCAT31((int3)((uint)iVar2 >> 8),1);
  }
  return uVar3;
}


