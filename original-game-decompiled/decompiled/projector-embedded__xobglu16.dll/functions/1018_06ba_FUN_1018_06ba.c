
/* ==== FUN_1018_06ba @ 1018:06ba ==== 
 * signature: char * __cdecl16far FUN_1018_06ba(undefined2 * param_1, char * param_2, undefined2 param_3, uint param_4)
 * body: 1018:06ba-1018:06e0;1018:06e2-1018:073c;1018:073e-1018:0808
 */

char * __cdecl16far FUN_1018_06ba(undefined2 *param_1,char *param_2,undefined2 param_3,uint param_4)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  undefined2 *puVar4;
  undefined2 uVar5;
  undefined4 local_a;
  int *local_6;
  
  uVar3 = DAT_1028_073e;
  if (DAT_1028_073c == '\0') {
    uVar5 = (undefined2)((ulong)param_1 >> 0x10);
    puVar4 = (undefined2 *)param_1;
    local_6 = (int *)FUN_1018_1346(*param_1,puVar4[1],puVar4[2],puVar4[3]);
    FUN_1018_0f68((char *)CONCAT22(param_3,param_2 + (*local_6 == 0x2d)),local_6[1] + param_4,
                  (int)local_6);
  }
  else {
    local_6 = DAT_1028_0c60;
    iVar1 = *DAT_1028_0c60;
    if (param_4 == DAT_1028_073e) {
      param_2[DAT_1028_073e + (iVar1 == 0x2d)] = '0';
      param_2[uVar3 + (iVar1 == 0x2d) + 1] = '\0';
    }
  }
  pcVar2 = param_2;
  if (*local_6 == 0x2d) {
    *param_2 = '-';
    pcVar2 = param_2 + 1;
  }
  local_a = (char *)CONCAT22(param_3,pcVar2);
  if (local_6[1] < 1) {
    FUN_1018_0980(1,pcVar2,param_3);
    pcVar2 = pcVar2 + 1;
    *local_a = '0';
  }
  else {
    pcVar2 = pcVar2 + local_6[1];
  }
  local_a = (char *)CONCAT22(param_3,pcVar2);
  if (0 < (int)param_4) {
    FUN_1018_0980(1,pcVar2,param_3);
    *local_a = '.';
    if (local_6[1] < 0) {
      if (DAT_1028_073c == '\0') {
        uVar3 = -local_6[1];
        if (-param_4 != local_6[1] && (int)param_4 <= (int)uVar3) {
          uVar3 = param_4;
        }
      }
      else {
        uVar3 = -local_6[1];
      }
      FUN_1018_0980(uVar3,pcVar2 + 1,param_3);
      FUN_1018_016a((undefined2 *)CONCAT22(param_3,pcVar2 + 1),0x30,uVar3);
    }
  }
  return param_2;
}


