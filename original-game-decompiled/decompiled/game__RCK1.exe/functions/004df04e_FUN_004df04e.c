
/* ==== FUN_004df04e @ 004df04e ==== 
 * signature: undefined __stdcall FUN_004df04e(void)
 * body: 004df04e-004df13d
 */

void FUN_004df04e(void)

{
  byte bVar1;
  undefined4 *puVar2;
  
  if (DAT_0052bf00 == 0) {
    if (DAT_0052bf04 == 0) {
      puVar2 = (undefined4 *)FUN_0042a43f();
      if (*(short *)*puVar2 == 0) {
        if (DAT_0052b498 == DAT_0052bef8) {
          *(int *)(DAT_0052bef4 + 10) = DAT_0052b49c;
        }
        else {
          *(int *)(DAT_0052bef4 + 10) = DAT_0052b520;
        }
        *DAT_0052bef4 = *DAT_0052bef4 | 4;
      }
      else {
        *(undefined4 *)(DAT_0052bef4 + 10) = *(undefined4 *)((short *)*puVar2 + 0x1d);
        *DAT_0052bef4 = *DAT_0052bef4 | 4;
      }
    }
    else {
      *(int *)(DAT_0052bef4 + 10) = DAT_0052bf04;
      if (((DAT_0052bf30 == 0) && (DAT_0052b49c != DAT_0052bf04)) && (DAT_0052b520 != DAT_0052bf04))
      {
        *DAT_0052bef4 = *DAT_0052bef4 | 4;
      }
      DAT_0052bf04 = 0;
    }
  }
  else {
    *(int *)(DAT_0052bef4 + 10) = DAT_0052bf00;
    DAT_0052bf00 = 0;
  }
  SetTextAlign(*(HDC *)(DAT_0052bef4 + 10),0x18);
  bVar1 = FUN_004def93(*(HDC *)(DAT_0052bef4 + 10),(undefined2 *)0x0);
  DAT_0052bef4[0x12e] = bVar1;
  return;
}


