
/* ==== FUN_0047aab1 @ 0047aab1 ==== 
 * signature: undefined __stdcall FUN_0047aab1(int * param_1, int * param_2)
 * body: 0047aab1-0047ab65
 */

void FUN_0047aab1(int *param_1,int *param_2)

{
  ushort *puVar1;
  int iVar2;
  undefined8 uVar3;
  int local_10;
  int local_c;
  ushort local_6;
  
  if (param_1 != (int *)0x0) {
    if ((short)DAT_00535d0a < 2) {
      FUN_004825fe(0x19);
    }
    else {
      iVar2 = *DAT_00535cfa + (short)DAT_00535d0a * -8 + DAT_00535d02;
      uVar3 = FUN_0047a991(*(int *)(iVar2 + 8),*(int *)(iVar2 + 0xc));
      if (DAT_00535d8a == 0) {
        puVar1 = FUN_004731d9(*(uint **)(*param_1 + 8),(ushort)((ulonglong)uVar3 >> 0x20),'\x01',
                              &local_6);
        if (puVar1 != (ushort *)0x0) {
          local_10 = *(int *)puVar1;
          local_c = *(int *)(puVar1 + 2);
          if ((1 << ((byte)local_10 & 0x1f) & 0x262U) == 0) {
            if (local_10 == 2) {
              local_10 = 4;
            }
          }
          else {
            FUN_0048353d(&local_10);
          }
          *param_2 = local_10;
          param_2[1] = local_c;
        }
      }
    }
  }
  return;
}


