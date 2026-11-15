// FUN_0881fd94 @ 0881fd94 (size 304)

/* WARNING: Removing unreachable block (ram,0x0881fe54) */

void FUN_0881fd94(undefined1 *param_1)

{
  undefined1 uVar1;
  int iVar2;
  
  if (param_1[4] == '\x02') {
    DAT_08a27851 = param_1[6] != '\0';
    if ((bool)DAT_08a27851) {
      DAT_08a2784c = 1;
      uVar1 = 1;
    }
    else {
      DAT_08a2784c = 5;
      uVar1 = 5;
    }
    FUN_08820dc8(&DAT_08a27840,uVar1);
    FUN_08820bf8(&DAT_08a27840,DAT_08a27851);
    FUN_089233ac(&DAT_08a27310);
    FUN_08804f64(&DAT_08a27300);
    if ((DAT_08a32380 & 1) == 0) {
      param_1[6] = 0;
    }
    else {
      param_1[6] = param_1[6] + '\x01';
      param_1[6] = param_1[6] & 1;
    }
    *param_1 = 1;
    param_1[4] = 1;
  }
  else {
    if (param_1[4] == '\0') {
      *param_1 = 3;
    }
    else {
      *param_1 = 2;
    }
    iVar2 = FUN_08804e34(&DAT_08a27300);
    if (iVar2 == 0) {
      param_1[4] = 1;
    }
    else {
      param_1[4] = 2;
    }
  }
  return;
}

