
/* ==== FUN_1018_083c @ 1018:083c ==== 
 * signature: undefined __cdecl16far FUN_1018_083c(undefined2 * param_1, char * param_2, undefined2 param_3, uint param_4, int param_5)
 * body: 1018:083c-1018:0878;1018:087a-1018:08aa;1018:08ac-1018:0910
 */

void __cdecl16far
FUN_1018_083c(undefined2 *param_1,char *param_2,undefined2 param_3,uint param_4,int param_5)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined4 local_8;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  puVar4 = (undefined2 *)param_1;
  DAT_1028_0c60 = (int *)FUN_1018_1346(*param_1,puVar4[1],puVar4[2],puVar4[3]);
  DAT_1028_073e = DAT_1028_0c60[1] + -1;
  local_8 = (char *)CONCAT22(param_3,param_2 + (*DAT_1028_0c60 == 0x2d));
  FUN_1018_0f68((char *)CONCAT22(param_3,param_2 + (*DAT_1028_0c60 == 0x2d)),param_4,
                (int)DAT_1028_0c60);
  iVar3 = DAT_1028_0c60[1] + -1;
  DAT_1028_0740 = DAT_1028_073e < iVar3;
  DAT_1028_073e = iVar3;
  if ((iVar3 < -4) || ((int)param_4 <= iVar3)) {
    FUN_1018_0686(puVar4,uVar5,param_2,param_3,param_4,param_5);
  }
  else {
    if ((bool)DAT_1028_0740) {
      do {
        pcVar2 = local_8;
        uVar6 = (undefined2)((ulong)local_8 >> 0x10);
        pcVar1 = (char *)local_8;
        local_8 = (char *)CONCAT22(uVar6,(char *)local_8 + 1);
      } while (*pcVar2 != '\0');
      pcVar1[-1] = '\0';
    }
    FUN_1018_080a(puVar4,uVar5,param_2,param_3,param_4);
  }
  return;
}


