
/* ==== FUN_00449e78 @ 00449e78 ==== 
 * signature: int __stdcall FUN_00449e78(int * param_1, int * param_2, int * param_3)
 * body: 00449e78-00449ee9
 */

int FUN_00449e78(int *param_1,int *param_2,int *param_3)

{
  byte *pbVar1;
  int iVar2;
  undefined4 local_14;
  int local_10;
  int local_c [2];
  
  iVar2 = 0;
  if ((param_2 == (int *)0x0) || (*param_2 == *param_1)) {
    local_10 = param_1[1];
  }
  else {
    iVar2 = FUN_0044a3ef(param_1,0xa5,local_c);
    if (iVar2 != 0) {
      return iVar2;
    }
    pbVar1 = (byte *)FUN_004569d6(local_c);
    iVar2 = 0;
    if (pbVar1 != (byte *)0x0) {
      iVar2 = FUN_0044620e((short *)param_2,pbVar1,&local_14);
    }
    FUN_004569f0(local_c);
    FUN_0045672b(local_c);
  }
  *param_3 = local_10;
  return iVar2;
}


