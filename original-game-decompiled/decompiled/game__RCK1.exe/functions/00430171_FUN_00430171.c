
/* ==== FUN_00430171 @ 00430171 ==== 
 * signature: undefined __stdcall FUN_00430171(undefined * param_1)
 * body: 00430171-004301f0
 */

void FUN_00430171(undefined *param_1)

{
  if (DAT_0052e590 != (code *)param_1) {
    if ((((DAT_0052e590 != (code *)0x0) && (DAT_0052e590 != FUN_00430142)) &&
        (DAT_0052e590 != FUN_00430145)) &&
       ((DAT_0052e590 != (code *)0x0 && ((DAT_0052815c._1_1_ & 2) == 0)))) {
      (*DAT_00538794)(DAT_0052e590);
    }
    if (param_1 == (undefined *)0x0) {
      DAT_0052e590 = FUN_00430142;
    }
    else if (param_1 == (undefined *)0x1) {
      DAT_0052e590 = FUN_00430145;
    }
    else if ((param_1 == (undefined *)0x0) || ((DAT_0052815c._1_1_ & 2) != 0)) {
      DAT_0052e590 = (code *)param_1;
    }
    else {
      DAT_0052e590 = (code *)(*DAT_005385bc)(param_1,DAT_00538798);
    }
  }
  return;
}


