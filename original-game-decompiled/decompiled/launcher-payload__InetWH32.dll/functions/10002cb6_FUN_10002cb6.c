
/* ==== FUN_10002cb6 @ 10002cb6 ==== 
 * signature: byte * __cdecl FUN_10002cb6(byte * param_1, byte * param_2, int param_3)
 * body: 10002cb6-10002d53
 */

byte * __cdecl FUN_10002cb6(byte *param_1,byte *param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  
  if (DAT_100094d4 == 0) {
    param_1 = (byte *)FUN_10004760((char *)param_1,(char *)param_2,param_3);
  }
  else {
    FUN_1000305c(0x19);
    pbVar4 = param_1;
    do {
      while( true ) {
        pbVar3 = pbVar4;
        iVar2 = param_3;
        pbVar4 = pbVar3;
        if (param_3 == 0) goto joined_r0x10002d24;
        iVar2 = param_3 + -1;
        bVar1 = *param_2;
        if ((*(byte *)((int)&DAT_100093d0 + bVar1 + 1) & 4) == 0) break;
        *pbVar3 = bVar1;
        pbVar4 = pbVar3 + 1;
        if (iVar2 == 0) {
          *pbVar3 = 0;
          goto joined_r0x10002d24;
        }
        iVar2 = param_3 + -2;
        bVar1 = param_2[1];
        param_2 = param_2 + 2;
        *pbVar4 = bVar1;
        param_3 = iVar2;
        pbVar4 = pbVar3 + 2;
        if (bVar1 == 0) {
          *pbVar3 = 0;
          goto joined_r0x10002d24;
        }
      }
      *pbVar3 = bVar1;
      pbVar4 = pbVar3 + 1;
      param_2 = param_2 + 1;
      param_3 = iVar2;
    } while (bVar1 != 0);
joined_r0x10002d24:
    for (; iVar2 != 0; iVar2 = iVar2 + -1) {
      *pbVar4 = 0;
      pbVar4 = pbVar4 + 1;
    }
    FUN_100030c4(0x19);
  }
  return param_1;
}


