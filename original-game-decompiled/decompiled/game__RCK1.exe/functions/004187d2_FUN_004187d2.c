
/* ==== FUN_004187d2 @ 004187d2 ==== 
 * signature: undefined __stdcall FUN_004187d2(int * param_1, undefined4 param_2)
 * body: 004187d2-0041885e
 */

void FUN_004187d2(int *param_1,undefined4 param_2)

{
  short sVar1;
  uint *puVar2;
  int iVar3;
  uint *puVar4;
  undefined4 uVar5;
  bool bVar6;
  int local_1c;
  int local_18 [4];
  undefined4 local_8;
  
  puVar2 = (uint *)FUN_00504cda(0);
  iVar3 = FUN_004e9a49(puVar2,0x56574349,&local_1c);
  if (-1 < iVar3) {
    puVar4 = (uint *)FUN_00504b9c(puVar2,1);
    *param_1 = (int)puVar4;
    if (puVar4 != (uint *)0x0) {
      FUN_00415904(puVar4);
      FUN_004f5541(param_1,param_2);
      sVar1 = FUN_00417cd1(param_1,local_18,'\0');
      if (sVar1 == 0) {
        uVar5 = FUN_004b4a5d(local_18,(int)param_1);
        local_8._2_2_ = (short)((uint)uVar5 >> 0x10);
        bVar6 = local_8._2_2_ != 0;
        local_8 = uVar5;
        if (bVar6) {
          FUN_00417dc0(local_18);
          FUN_00417d24(param_1,local_18);
        }
      }
    }
  }
  FUN_00504cea(puVar2);
  return;
}


