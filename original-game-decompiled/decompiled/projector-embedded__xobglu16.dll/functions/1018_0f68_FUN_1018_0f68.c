
/* ==== FUN_1018_0f68 @ 1018:0f68 ==== 
 * signature: undefined __cdecl16far FUN_1018_0f68(char * param_1, int param_2, int param_3)
 * body: 1018:0f68-1018:0f88;1018:0f8a-1018:1000
 */

void __cdecl16far FUN_1018_0f68(char *param_1,int param_2,int param_3)

{
  char cVar1;
  char *pcVar2;
  undefined2 uVar3;
  char *pcVar4;
  undefined2 uVar5;
  undefined4 local_8;
  
  pcVar4 = (char *)*(undefined2 *)(param_3 + 6);
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  *param_1 = '0';
  local_8 = (char *)CONCAT22(uVar5,(char *)param_1 + 1);
  for (; pcVar2 = local_8, uVar3 = local_8._2_2_, 0 < param_2; param_2 = param_2 + -1) {
    if (*pcVar4 == '\0') {
      cVar1 = '0';
    }
    else {
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    }
    local_8 = (char *)CONCAT22(local_8._2_2_,(char *)local_8 + 1);
    *pcVar2 = cVar1;
  }
  *local_8 = '\0';
  if ((-1 < param_2) && ('4' < *pcVar4)) {
    while( true ) {
      pcVar4 = (char *)local_8 + -1;
      local_8 = (char *)ZEXT24(pcVar4);
      if (*pcVar4 != '9') break;
      *pcVar4 = '0';
    }
    *pcVar4 = *pcVar4 + '\x01';
  }
  if (*param_1 == '1') {
    *(int *)(param_3 + 2) = *(int *)(param_3 + 2) + 1;
  }
  else {
    FUN_1018_101c(param_1,(char *)CONCAT22(uVar5,(char *)param_1 + 1));
  }
  return;
}


