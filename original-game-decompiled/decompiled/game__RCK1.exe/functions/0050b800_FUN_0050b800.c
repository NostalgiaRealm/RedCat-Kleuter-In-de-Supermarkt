
/* ==== FUN_0050b800 @ 0050b800 ==== 
 * signature: int __stdcall FUN_0050b800(undefined4 * param_1, byte * param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 * param_6)
 * body: 0050b800-0050b9b4
 */

int FUN_0050b800(undefined4 *param_1,byte *param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 *param_6)

{
  byte bVar1;
  int iVar2;
  ushort uVar3;
  byte *pbVar4;
  longlong lVar5;
  int *local_110;
  int *local_10c;
  undefined4 local_108;
  char local_100 [256];
  
  if (param_1[6] == 0) {
    iVar2 = -0x7ffbffec;
  }
  else {
    if (param_2 == (byte *)0x0) {
      local_110 = (int *)FUN_0050a610((int)param_1,(byte *)0x0);
    }
    else {
      local_110 = (int *)FUN_0050a610((int)param_1,param_2);
      if (local_110 != (int *)0x0) {
        lVar5 = FUN_00509820((int)param_1,local_110);
        local_108 = (undefined4)lVar5;
        if (lVar5 != CONCAT44(param_4,param_3)) {
          FUN_0050a180((int)param_1,local_110);
          FUN_0050a270((char *)param_2,(char *)0x0,local_100);
          FUN_005097e0((int)param_1,local_110,local_100,0);
          FUN_00509880((int)param_1,local_110);
          FUN_00509920((int)param_1,local_110);
          uVar3 = 0;
          if (param_2 != (byte *)0x0) {
            iVar2 = -1;
            pbVar4 = param_2;
            do {
              if (iVar2 == 0) break;
              iVar2 = iVar2 + -1;
              bVar1 = *pbVar4;
              pbVar4 = pbVar4 + 1;
            } while (bVar1 != 0);
            uVar3 = ~(ushort)iVar2;
          }
          FUN_005084b0((undefined4 *)param_1[6],param_2,uVar3,local_110);
        }
      }
    }
    if (local_110 == (int *)0x0) {
      iVar2 = FUN_0050a350(param_1,(char *)param_2,&local_10c,local_100);
      if (iVar2 != 0) {
        return iVar2;
      }
      iVar2 = FUN_0050a450(param_1,local_10c,local_100);
      if (iVar2 != 0) {
        return iVar2;
      }
      uVar3 = 0;
      if (param_2 != (byte *)0x0) {
        iVar2 = -1;
        pbVar4 = param_2;
        do {
          if (iVar2 == 0) break;
          iVar2 = iVar2 + -1;
          bVar1 = *pbVar4;
          pbVar4 = pbVar4 + 1;
        } while (bVar1 != 0);
        uVar3 = ~(ushort)iVar2;
      }
      FUN_005084b0((undefined4 *)param_1[6],param_2,uVar3,0);
    }
    FUN_00509a60((int)param_1,local_110);
    *param_6 = local_110;
    iVar2 = 0;
  }
  return iVar2;
}


