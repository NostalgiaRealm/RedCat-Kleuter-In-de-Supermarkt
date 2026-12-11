
/* ==== FUN_00411bf8 @ 00411bf8 ==== 
 * signature: undefined __stdcall FUN_00411bf8(int * param_1, int * param_2)
 * body: 00411bf8-00411ce7
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00411bf8(int *param_1,int *param_2)

{
  char cVar1;
  undefined4 uVar2;
  size_t sVar3;
  int iVar4;
  short sVar5;
  undefined1 local_114;
  undefined1 local_113 [263];
  int *local_c;
  uint *local_8;
  
  if (((param_2 == (int *)0x0) || (cVar1 = FUN_0041532a((int *)*param_1), cVar1 != '\0')) ||
     (param_2[3] < 0x455)) {
    FUN_0041915d(param_1);
    sVar5 = DAT_0052f748;
  }
  else {
    local_c = (int *)0x0;
    local_8 = (uint *)0x0;
    uVar2 = FUN_00411a10(param_1,param_2,param_2[3]);
    sVar5 = (short)uVar2;
    if ((sVar5 != 0) &&
       (sVar3 = FUN_0041581b((undefined4 *)*param_1,0x10,&local_114,0x104), sVar3 != 0)) {
      uVar2 = FUN_00417eda(param_1,6);
      iVar4 = FUN_004b22d3(uVar2,local_113,(int *)&local_c,(undefined4 *)0x0);
      if ((iVar4 == 0) &&
         (iVar4 = FUN_004b177f(local_c,(int)&local_8,(undefined1 *)0x0), iVar4 == 0)) {
        uVar2 = FUN_00468aa3(param_1[1],local_8,1,0,_DAT_005297cc,5,(ushort *)0x0);
        sVar5 = (short)uVar2;
        if (sVar5 == 0) {
          local_8 = (uint *)0x0;
        }
      }
    }
    if (local_c != (int *)0x0) {
      (**(code **)(*local_c + 8))(local_c);
    }
    if (local_8 != (uint *)0x0) {
      FUN_00504cea(local_8);
    }
  }
  DAT_0052f748 = sVar5;
  return;
}


