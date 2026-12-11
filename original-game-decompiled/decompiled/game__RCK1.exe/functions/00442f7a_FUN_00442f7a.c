
/* ==== FUN_00442f7a @ 00442f7a ==== 
 * signature: short __stdcall FUN_00442f7a(int param_1, int * param_2)
 * body: 00442f7a-00443034
 */

short FUN_00442f7a(int param_1,int *param_2)

{
  short *psVar1;
  char cVar2;
  short sVar3;
  uint *puVar4;
  int local_14;
  int local_10;
  undefined4 local_c;
  undefined2 local_8;
  undefined1 local_5;
  
  cVar2 = FUN_004dc975();
  if (cVar2 != '\0') {
    cVar2 = FUN_004c00eb(200000,1);
    if (cVar2 == '\0') {
      return -0x6c;
    }
    FUN_004a9329((undefined4 *)0x0,&local_14,(undefined4 *)0x0,(undefined4 *)0x0,(undefined4 *)0x0);
    sVar3 = FUN_004383e1(&local_c,&local_8,param_2,0,&local_5);
    if (sVar3 != 0) {
      return sVar3;
    }
    *(undefined2 *)(param_1 + 0x24) = local_8;
    psVar1 = (short *)(param_1 + 0x18);
    *(undefined4 *)(param_1 + 0x2a) = local_c;
    FUN_004dce09(local_c,psVar1);
    FUN_004dedc3(psVar1,-*(short *)(param_1 + 0x1a),-*psVar1);
    puVar4 = FUN_004432e1(param_1,param_2);
    *(uint **)(param_1 + 0x34) = puVar4;
    FUN_004a9329((undefined4 *)0x0,&local_10,(undefined4 *)0x0,(undefined4 *)0x0,(undefined4 *)0x0);
    *(int *)(param_1 + 0x26) = local_14 - local_10;
    if (local_14 - local_10 < 0) {
      *(undefined4 *)(param_1 + 0x26) = 0;
    }
  }
  return 0;
}


