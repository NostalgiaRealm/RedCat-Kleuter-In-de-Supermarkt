
/* ==== FUN_004948b1 @ 004948b1 ==== 
 * signature: undefined4 __stdcall FUN_004948b1(undefined4 * param_1)
 * body: 004948b1-004948fb
 */

undefined4 FUN_004948b1(undefined4 *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = FUN_00417896(*param_1);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    cVar1 = *(char *)(iVar2 + 0x1b);
    if (cVar1 == '\0') {
      uVar3 = 0x234;
    }
    else if (cVar1 == '\x01') {
      uVar3 = 0x21b;
    }
    else if (cVar1 == '\x02') {
      uVar3 = 0x235;
    }
    else if (cVar1 == '\x03') {
      uVar3 = 0x236;
    }
    else {
      uVar3 = 0;
    }
  }
  return uVar3;
}


