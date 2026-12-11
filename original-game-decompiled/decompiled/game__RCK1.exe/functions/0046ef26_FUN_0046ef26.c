
/* ==== FUN_0046ef26 @ 0046ef26 ==== 
 * signature: int __stdcall FUN_0046ef26(short param_1)
 * body: 0046ef26-0046f03c
 */

int FUN_0046ef26(short param_1)

{
  int iVar1;
  ushort uVar3;
  int iVar2;
  undefined2 uVar4;
  
  iVar1 = (int)param_1;
  uVar3 = param_1 >> 0xf;
  iVar2 = iVar1;
  if (iVar1 < 0x4f) {
    if (iVar1 == 0x4e) {
      return CONCAT22(uVar3,2);
    }
    if (iVar1 == 0x33) {
      return CONCAT22(uVar3,10);
    }
    if (iVar1 == 0x34) {
      return CONCAT22(uVar3,0xb);
    }
    if (iVar1 == 0x35) {
      return CONCAT22(uVar3,0xc);
    }
    if (iVar1 == 0x36) {
      return CONCAT22(uVar3,0xd);
    }
    if (iVar1 == 0x37) {
      return CONCAT22(uVar3,1);
    }
    if (iVar1 == 0x38) {
      return (uint)uVar3 << 0x10;
    }
  }
  else if (iVar1 < 0x1ad) {
    if (iVar1 == 0x1ac) {
      return CONCAT22(uVar3,3);
    }
    if (iVar1 == 0x69) {
      return CONCAT22(uVar3,4);
    }
  }
  else if (iVar1 < 0x282) {
    if (iVar1 == 0x281) {
      return CONCAT22(uVar3,5);
    }
    if (iVar1 == 0x1c1) {
      return CONCAT22(uVar3,0xe);
    }
    if (iVar1 == 0x1c2) {
      return CONCAT22(uVar3,0xf);
    }
  }
  else {
    uVar4 = (undefined2)((uint)(iVar1 + -0x282) >> 0x10);
    iVar2 = iVar1 + -0x282;
    switch(iVar1) {
    case 0x282:
      return CONCAT22(uVar4,7);
    case 0x283:
      return CONCAT22(uVar4,8);
    case 0x284:
      return CONCAT22(uVar4,6);
    case 0x285:
      return CONCAT22(uVar4,9);
    case 0x287:
      return CONCAT22(uVar4,0x10);
    case 0x288:
      return CONCAT22(uVar4,0x11);
    case 0x289:
      return CONCAT22(uVar4,0x13);
    case 0x28a:
      return CONCAT22(uVar4,0x12);
    case 0x28b:
      return CONCAT22(uVar4,0x14);
    case 0x28c:
      return CONCAT22(uVar4,0x16);
    case 0x28d:
      return CONCAT22(uVar4,0x15);
    case 0x297:
      return CONCAT22(uVar4,0x17);
    case 0x298:
      return CONCAT22(uVar4,0x18);
    }
  }
  return CONCAT22((short)((uint)iVar2 >> 0x10),0xffff);
}


