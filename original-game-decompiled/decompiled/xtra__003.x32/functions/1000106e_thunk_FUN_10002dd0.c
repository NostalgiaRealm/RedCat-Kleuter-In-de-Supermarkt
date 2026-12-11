
/* ==== thunk_FUN_10002dd0 @ 1000106e ==== 
 * signature: undefined __stdcall thunk_FUN_10002dd0(int param_1, undefined4 * param_2)
 * body: 1000106e-10001072
 * thunk to: FUN_10002dd0
 */

void thunk_FUN_10002dd0(int param_1,undefined4 *param_2)

{
  char cVar1;
  int *piVar2;
  char *pcVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  char acStack_104 [260];
  
  uVar4 = 0xffffffff;
  pcVar3 = *(char **)(*(int *)(param_1 + 4) + 0x18);
  do {
    pcVar6 = pcVar3;
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    pcVar6 = pcVar3 + 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar6;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4;
  pcVar3 = pcVar6 + -uVar4;
  pcVar6 = acStack_104;
  for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined4 *)pcVar6 = *(undefined4 *)pcVar3;
    pcVar3 = pcVar3 + 4;
    pcVar6 = pcVar6 + 4;
  }
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *pcVar6 = *pcVar3;
    pcVar3 = pcVar3 + 1;
    pcVar6 = pcVar6 + 1;
  }
  pcVar3 = FUN_10002a70(acStack_104);
  if (pcVar3 == (char *)0x0) {
    uVar4 = 0x80040384;
  }
  else {
    *pcVar3 = '\0';
    piVar2 = *(int **)(*(int *)(param_1 + 4) + 8);
    uVar4 = (**(code **)(*piVar2 + 0xc))
                      (piVar2,*(undefined4 *)(*(int *)(param_1 + 4) + 0x10),&DAT_10010650,param_2);
    if (uVar4 == 0) {
      uVar4 = (**(code **)(*(int *)*param_2 + 0x18))((int *)*param_2,acStack_104,1);
      uVar4 = (uVar4 == 0) - 1 & uVar4;
    }
  }
  thunk_FUN_100035d0(uVar4);
  return;
}


