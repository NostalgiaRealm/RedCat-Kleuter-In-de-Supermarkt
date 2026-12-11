
/* ==== FUN_00502fc9 @ 00502fc9 ==== 
 * signature: undefined4 __stdcall FUN_00502fc9(int * param_1, int * param_2, int * param_3)
 * body: 00502fc9-005030a0
 */

uint FUN_00502fc9(int *param_1,int *param_2,int *param_3)

{
  bool bVar1;
  bool bVar2;
  uint in_EAX;
  int iVar3;
  uint uVar4;
  int iVar5;
  byte *pbVar6;
  undefined3 extraout_var;
  byte *pbVar7;
  byte local_10c [246];
  int local_16 [4];
  char local_5;
  
  bVar1 = false;
  local_5 = '\0';
  if (param_1 != (int *)0x0) {
    if (param_3 != (int *)0x0) {
      _memset(local_16,0,0x10);
      iVar3 = FUN_00507030(param_3,local_16);
      if (iVar3 == 0) {
        bVar1 = true;
      }
    }
    if (param_2 != (int *)0x0) {
      local_5 = '\x01';
    }
    uVar4 = FUN_00502fb5(param_1);
    iVar3 = 0;
    in_EAX = uVar4;
    if (0 < (int)uVar4) {
      do {
        if (bVar1) {
          FUN_00503539(param_1,iVar3,4,0,(char *)local_10c,(int *)0x0);
          iVar5 = FUN_00507030((int *)local_10c,param_3);
          in_EAX = 0;
          if (iVar5 != 0) {
            return CONCAT31((int3)((uint)iVar5 >> 8),1);
          }
        }
        if (local_5 != '\0') {
          FUN_00503539(param_1,iVar3,6,5,(char *)local_10c,(int *)0x0);
          pbVar7 = local_10c;
          pbVar6 = (byte *)FUN_004bb1f0(param_2);
          bVar2 = FUN_0046b300(pbVar6,pbVar7);
          in_EAX = CONCAT31(extraout_var,bVar2);
          if ((short)in_EAX == 0) {
            return CONCAT31(extraout_var,1);
          }
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < (int)uVar4);
    }
  }
  return in_EAX & 0xffffff00;
}


