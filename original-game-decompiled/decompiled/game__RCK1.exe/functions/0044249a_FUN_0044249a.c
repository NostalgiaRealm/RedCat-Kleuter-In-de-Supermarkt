
/* ==== FUN_0044249a @ 0044249a ==== 
 * signature: short __stdcall FUN_0044249a(int param_1, int * param_2)
 * body: 0044249a-00442584
 */

short FUN_0044249a(int param_1,int *param_2)

{
  short sVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 unaff_EBP;
  byte local_118;
  undefined1 local_117 [263];
  int local_10;
  int local_c;
  short local_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  if (DAT_0052f73a == '\0') {
    sVar1 = 0;
  }
  else {
    FUN_004ba899(param_2,&local_118,0x104);
    FUN_004a9329((undefined4 *)0x0,&local_10,(undefined4 *)0x0,(undefined4 *)0x0,(undefined4 *)0x0);
    uVar2 = FUN_0040ee0f(local_117,&local_6);
    sVar1 = (short)uVar2;
    if (sVar1 == -2) {
      FUN_004143db();
      uVar2 = FUN_0040ee0f(local_117,&local_6);
      sVar1 = (short)uVar2;
    }
    if (sVar1 == 0) {
      *(short *)(param_1 + 0x2a) = local_6;
      FUN_0040ef27(local_6,(undefined2 *)(param_1 + 0x18));
      FUN_004dedc3((short *)(param_1 + 0x18),-*(short *)(param_1 + 0x1a),-*(short *)(param_1 + 0x18)
                  );
      uVar3 = FUN_004a4135();
      FUN_0040fb47(local_6,uVar3);
      FUN_0040f937(local_6,'\0');
      FUN_004a9329((undefined4 *)0x0,&local_c,(undefined4 *)0x0,(undefined4 *)0x0,(undefined4 *)0x0)
      ;
      *(int *)(param_1 + 0x26) = local_10 - local_c;
      if (local_10 - local_c < 0) {
        *(undefined4 *)(param_1 + 0x26) = 0;
      }
    }
  }
  return sVar1;
}


