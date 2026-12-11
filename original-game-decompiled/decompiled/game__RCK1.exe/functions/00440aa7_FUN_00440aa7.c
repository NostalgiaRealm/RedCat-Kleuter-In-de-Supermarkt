
/* ==== FUN_00440aa7 @ 00440aa7 ==== 
 * signature: undefined4 * __stdcall FUN_00440aa7(short * param_1)
 * body: 00440aa7-00440cc8
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_00440aa7(short *param_1)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  undefined4 local_10;
  code *local_c;
  undefined2 local_6;
  
  if (*(int *)(DAT_00537970 + 0x68) == 0) {
    local_c = FUN_00440cc9;
  }
  else {
    local_c = *(code **)(*(int *)(DAT_00537970 + 0x68) + 0x30);
  }
  puVar3 = FUN_004a8bb7(10);
  puVar4 = (undefined4 *)0x0;
  if (puVar3 != (undefined4 *)0x0) {
    puVar1 = (undefined2 *)*puVar3;
    *puVar1 = 10;
    uVar2 = *(undefined4 *)(param_1 + 2);
    *(undefined4 *)(puVar1 + 1) = *(undefined4 *)param_1;
    *(undefined4 *)(puVar1 + 3) = uVar2;
    FUN_004108c1((undefined1 *)puVar1,10);
    *(undefined4 **)(DAT_00537970 + 0x5c) = puVar3;
    FUN_004bc1b9(0,0,(byte *)0x0);
    local_6 = 0x11;
    FUN_00410816((undefined1 *)&local_6);
    (*local_c)(&local_6,2);
    local_6 = 0x2ff;
    FUN_00410816((undefined1 *)&local_6);
    (*local_c)(&local_6,2);
    local_6 = 0xc00;
    FUN_00410816((undefined1 *)&local_6);
    (*local_c)(&local_6,2);
    local_24 = 0xffffffff;
    local_20 = (int)param_1[1] << 0x10;
    local_1c = (int)*param_1 << 0x10;
    local_10 = 0;
    local_18 = (int)param_1[3] << 0x10;
    local_14 = (int)param_1[2] << 0x10;
    FUN_0041089f((undefined1 *)&local_24,0x18);
    (*local_c)(&local_24,0x18);
    FUN_004409c6();
    DAT_005383ea = 1;
    FUN_004e015a((undefined2 *)&DAT_005383f2,1,1);
    DAT_005383d4 = 8;
    _DAT_005383f6 = DAT_005383f2;
    _DAT_005383d0 = DAT_005383f2;
    _memset(&DAT_005383b0,-1,8);
    _memset(&DAT_005383b8,-1,8);
    DAT_005383c4 = thunk_FUN_00429b7d();
    *(undefined2 *)*DAT_005383c4 = 0;
    _memset((void *)(*DAT_005383c4 + 0x14),-1,8);
    DAT_005383c0 = thunk_FUN_00429b7d();
    *(undefined2 *)*DAT_005383c0 = 0;
    _memset((void *)(*DAT_005383c0 + 0x14),0,8);
    DAT_005383c8 = thunk_FUN_00429b7d();
    *(undefined2 *)*DAT_005383c8 = 0;
    _memset((void *)(*DAT_005383c8 + 0x14),-1,8);
    _DAT_005383e2 = *(undefined4 *)(DAT_00537970 + 0x10);
    _DAT_00538402 = 0x21;
    _DAT_00538406 = 0x1e;
    _memset(&DAT_0053840a,0,6);
    _memset(&DAT_00538410,-1,6);
    DAT_00538400 = 0x8000;
    FUN_004d65ef();
    FUN_004ddb0a();
    puVar4 = puVar3;
  }
  return puVar4;
}


