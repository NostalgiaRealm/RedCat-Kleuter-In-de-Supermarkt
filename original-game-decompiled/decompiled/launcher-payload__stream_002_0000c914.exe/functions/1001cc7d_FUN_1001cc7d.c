
/* ==== FUN_1001cc7d @ 1001cc7d ==== 
 * signature: bool __cdecl FUN_1001cc7d(int * param_1)
 * body: 1001cc7d-1001ce28
 */

bool __cdecl FUN_1001cc7d(int *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  if (DAT_1002494c != 0) {
    uVar5 = param_1[5];
    if ((uVar5 != DAT_100249e0) || (uVar5 != DAT_100249f0)) {
      if (DAT_10024df8 == 0) {
        FUN_1001ce29(1,1,uVar5,4,1,0,0,2,0,0,0);
        FUN_1001ce29(0,1,param_1[5],10,5,0,0,2,0,0,0);
      }
      else {
        if (DAT_10024e98 != 0) {
          uVar6 = (uint)DAT_10024e9e;
          uVar3 = 0;
          uVar4 = 0;
        }
        else {
          uVar3 = (uint)DAT_10024e9c;
          uVar6 = 0;
          uVar4 = (uint)DAT_10024e9e;
        }
        FUN_1001ce29(1,(uint)(DAT_10024e98 == 0),uVar5,(uint)DAT_10024e9a,uVar4,uVar3,uVar6,
                     (uint)DAT_10024ea0,(uint)DAT_10024ea2,(uint)DAT_10024ea4,(uint)DAT_10024ea6);
        if (DAT_10024e44 != 0) {
          uVar6 = (uint)DAT_10024e4a;
          uVar3 = 0;
          uVar4 = 0;
          uVar5 = param_1[5];
        }
        else {
          uVar3 = (uint)DAT_10024e48;
          uVar6 = 0;
          uVar4 = (uint)DAT_10024e4a;
          uVar5 = param_1[5];
        }
        FUN_1001ce29(0,(uint)(DAT_10024e44 == 0),uVar5,(uint)DAT_10024e46,uVar4,uVar3,uVar6,
                     (uint)DAT_10024e4c,(uint)DAT_10024e4e,(uint)DAT_10024e50,(uint)DAT_10024e52);
      }
    }
    iVar1 = param_1[7];
    if (DAT_100249e4 < DAT_100249f4) {
      if ((DAT_100249e4 <= iVar1) && (iVar1 <= DAT_100249f4)) {
        if ((DAT_100249e4 < iVar1) && (iVar1 < DAT_100249f4)) {
          return true;
        }
LAB_1001cdf5:
        iVar2 = ((param_1[2] * 0x3c + param_1[1]) * 0x3c + *param_1) * 1000;
        if (iVar1 == DAT_100249e4) {
          return DAT_100249e8 <= iVar2;
        }
        return iVar2 < DAT_100249f8;
      }
    }
    else {
      if (iVar1 < DAT_100249f4) {
        return true;
      }
      if (DAT_100249e4 < iVar1) {
        return true;
      }
      if ((iVar1 <= DAT_100249f4) || (DAT_100249e4 <= iVar1)) goto LAB_1001cdf5;
    }
  }
  return false;
}


