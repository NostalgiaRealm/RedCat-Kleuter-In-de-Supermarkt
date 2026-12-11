
/* ==== FUN_10008b30 @ 10008b30 ==== 
 * signature: int * __cdecl FUN_10008b30(int param_1, int param_2)
 * body: 10008b30-10008bda
 */

int * __cdecl FUN_10008b30(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint dwBytes;
  int *piVar3;
  int *piVar4;
  
  dwBytes = param_2 * param_1;
  if (dwBytes < 0xffffffe1) {
    if (dwBytes == 0) {
      dwBytes = 0x10;
    }
    else {
      dwBytes = dwBytes + 0xf & 0xfffffff0;
    }
  }
  do {
    piVar3 = (int *)0x0;
    if (dwBytes < 0xffffffe1) {
      if (DAT_100129d4 < dwBytes) {
LAB_10008ba4:
        if (piVar3 != (int *)0x0) {
          return piVar3;
        }
      }
      else {
        FUN_10006410(9);
        piVar3 = FUN_10007780(dwBytes >> 4);
        FUN_10006490(9);
        if (piVar3 != (int *)0x0) {
          piVar4 = piVar3;
          for (uVar2 = dwBytes >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
            *piVar4 = 0;
            piVar4 = piVar4 + 1;
          }
          for (uVar2 = dwBytes & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
            *(undefined1 *)piVar4 = 0;
            piVar4 = (int *)((int)piVar4 + 1);
          }
          goto LAB_10008ba4;
        }
      }
      piVar3 = HeapAlloc(DAT_100153a4,8,dwBytes);
    }
    if ((piVar3 != (int *)0x0) || (DAT_10014200 == 0)) {
      return piVar3;
    }
    iVar1 = FUN_10004c30(dwBytes);
    if (iVar1 == 0) {
      return (int *)0x0;
    }
  } while( true );
}


