
/* ==== FUN_00481b0a @ 00481b0a ==== 
 * signature: undefined __stdcall FUN_00481b0a(int * param_1, uint * param_2)
 * body: 00481b0a-00481bcb
 */

void FUN_00481b0a(int *param_1,uint *param_2)

{
  undefined4 uVar1;
  ushort *puVar2;
  int iVar3;
  short sVar4;
  ushort local_14 [2];
  int local_10;
  undefined4 local_c;
  ushort local_6;
  
  if ((param_2 == (uint *)0x0) && (param_2 = (uint *)FUN_00481a76(param_1), param_2 == (uint *)0x0))
  {
    return;
  }
  if ((short)DAT_00535d0a == 3) {
    uVar1 = FUN_00483f83(2,8,(int *)local_14);
    if ((char)uVar1 != '\0') {
      puVar2 = FUN_004731d9(param_2,local_14[0],'\x01',&local_6);
      if (puVar2 == (ushort *)0x0) {
        sVar4 = 2;
      }
      else {
        FUN_004834fe(*(int *)puVar2,*(uint **)(puVar2 + 2));
        iVar3 = *DAT_00535cfa + (short)DAT_00535d0a * -8 + DAT_00535d02;
        local_10 = *(int *)(iVar3 + 0x10);
        local_c = *(undefined4 *)(iVar3 + 0x14);
        FUN_0048353d(&local_10);
        iVar3 = (short)local_6 * 0xc + *param_2;
        sVar4 = 4;
        *(int *)(iVar3 + 0x18) = local_10;
        *(undefined4 *)(iVar3 + 0x1c) = local_c;
      }
      FUN_00483ed6(sVar4,0);
    }
  }
  else {
    FUN_004825fe(0x17);
  }
  return;
}


