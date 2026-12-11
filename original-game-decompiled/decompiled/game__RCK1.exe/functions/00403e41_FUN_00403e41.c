
/* ==== FUN_00403e41 @ 00403e41 ==== 
 * signature: undefined __stdcall FUN_00403e41(int * param_1, byte param_2)
 * body: 00403e41-00403e79
 */

void FUN_00403e41(int *param_1,byte param_2)

{
  undefined4 uVar1;
  byte bVar2;
  
  if (param_1 != (int *)0x0) {
    uVar1 = FUN_00403e7a(param_1);
    bVar2 = param_2 & (byte)uVar1;
    if (*(short *)*param_1 == 0) {
      FUN_00445729(param_1,bVar2);
    }
    else if (*(short *)*param_1 == 1) {
      FUN_0040f5ad(param_1,bVar2);
    }
  }
  return;
}


