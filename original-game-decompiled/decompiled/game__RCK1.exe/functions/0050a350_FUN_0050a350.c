
/* ==== FUN_0050a350 @ 0050a350 ==== 
 * signature: int __cdecl FUN_0050a350(undefined4 * param_1, char * param_2, undefined4 * param_3, char * param_4)
 * body: 0050a350-0050a436
 */

int __cdecl FUN_0050a350(undefined4 *param_1,char *param_2,undefined4 *param_3,char *param_4)

{
  byte bVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  byte *pbVar7;
  int *local_210 [2];
  byte abStack_208 [260];
  byte local_104 [260];
  
  FUN_0050a270(param_2,(char *)local_104,param_4);
  piVar2 = (int *)param_1[5];
  if (piVar2 != (int *)0x0) {
    iVar4 = (**(code **)(*piVar2 + 0x20))(piVar2,local_210);
    piVar3 = local_210[0];
    while (iVar4 == 0) {
      local_210[0] = piVar3;
      FUN_00509630((int)param_1,piVar3,abStack_208,0x104);
      uVar5 = FUN_0050a310(local_104,abStack_208);
      if ((char)uVar5 != '\0') {
        *param_3 = piVar3;
        return 0;
      }
      iVar4 = (**(code **)(*piVar2 + 0x24))(piVar2,local_210);
      piVar3 = local_210[0];
    }
  }
  iVar4 = FUN_0050a120(param_1,(int *)param_1[5]);
  if (iVar4 == 0) {
    uVar6 = 0xffffffff;
    pbVar7 = local_104;
    do {
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      bVar1 = *pbVar7;
      pbVar7 = pbVar7 + 1;
    } while (bVar1 != 0);
    iVar4 = FUN_00509670((int)param_1,(int *)*param_3,local_104,~uVar6);
  }
  return iVar4;
}


