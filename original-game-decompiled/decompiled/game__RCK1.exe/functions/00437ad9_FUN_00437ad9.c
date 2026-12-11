
/* ==== FUN_00437ad9 @ 00437ad9 ==== 
 * signature: undefined4 __stdcall FUN_00437ad9(uint param_1, undefined4 param_2, int * param_3, int param_4, int param_5, byte * param_6)
 * body: 00437ad9-00437bbd
 */

uint FUN_00437ad9(uint param_1,undefined4 param_2,int *param_3,int param_4,int param_5,byte *param_6
                 )

{
  ushort *puVar1;
  ushort uVar2;
  char cVar3;
  int *piVar4;
  size_t sVar5;
  undefined2 extraout_var;
  uint uVar6;
  byte local_10c;
  char local_10b [263];
  
  piVar4 = (int *)FUN_00417827(param_1);
  FUN_0045aade(param_2,param_3,&local_10c);
  if (local_10c == 0xff) {
    sVar5 = _strlen(local_10b);
  }
  else {
    sVar5 = (size_t)local_10c;
  }
  FUN_00415867(piVar4,1,&local_10c,sVar5 + 2);
  if (param_4 != 0) {
    cVar3 = FUN_0041546e(piVar4,param_1,param_3);
    if (cVar3 == '\0') {
      return CONCAT22(extraout_var,0xffff);
    }
    puVar1 = (ushort *)(piVar4 + 3);
    uVar2 = *puVar1;
    *puVar1 = uVar2 & 0xfffb;
    *puVar1 = uVar2 & 0xfffb | 0x400;
    FUN_00420028(param_1,1);
    FUN_004213ea(param_1);
  }
  if ((param_6 != (byte *)0x0) && ((param_4 != 0 || (param_5 != 0)))) {
    if (*param_6 == 0xff) {
      sVar5 = _strlen((char *)(param_6 + 1));
    }
    else {
      sVar5 = (size_t)*param_6;
    }
    FUN_00415867(piVar4,0x10,param_6,sVar5 + 2);
  }
  uVar6 = FUN_0043549d(param_1);
  return uVar6 & 0xffff0000;
}


