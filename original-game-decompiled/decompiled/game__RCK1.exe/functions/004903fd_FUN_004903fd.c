
/* ==== FUN_004903fd @ 004903fd ==== 
 * signature: undefined4 __stdcall FUN_004903fd(undefined * * param_1, undefined2 * param_2)
 * body: 004903fd-004904fa
 */

uint FUN_004903fd(undefined **param_1,undefined2 *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined2 local_14 [2];
  int local_10;
  undefined4 local_c [2];
  
  uVar2 = FUN_004772f4((int *)param_1);
  if (((short)uVar2 == 499) && (uVar2 = FUN_00482774((int *)param_1,&local_10), (char)uVar2 != '\0')
     ) {
    *param_2 = 0xffff;
    param_2[4] = 0;
    param_2[1] = (short)((uint)local_10 >> 0x10);
    param_2[2] = (short)local_10;
    uVar2 = FUN_004937f5(param_2 + 1);
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  }
  uVar2 = FUN_00482774((int *)param_1,(int *)local_14);
  if ((char)uVar2 == '\0') {
    uVar3 = FUN_0047a5b6(param_1);
    if ((char)uVar3 == '\0') {
      uVar3 = FUN_004825fe(0x40);
    }
    else {
      piVar1 = (int *)param_1[1];
      uVar3 = FUN_0047936d(piVar1,0,local_c,'\0');
      if ((char)uVar3 != '\0') {
        *param_2 = 0xffff;
        param_2[4] = 0;
        param_2[1] = (short)((uint)local_c[1] >> 0x10);
        param_2[2] = (short)local_c[1];
        FUN_004937f5(param_2 + 1);
        uVar2 = FUN_0047936d(piVar1,1,local_c,'\x01');
        if ((char)uVar2 != '\0') {
          param_2[3] = (short)((uint)local_c[1] >> 0x10);
          param_2[4] = (short)local_c[1];
          uVar2 = FUN_004937f5(param_2 + 3);
        }
        return CONCAT31((int3)((uint)uVar2 >> 8),1);
      }
    }
    uVar3 = uVar3 & 0xffffff00;
  }
  else {
    *param_2 = local_14[0];
    param_2[2] = 0;
    param_2[4] = 0;
    uVar3 = 1;
  }
  return uVar3;
}


