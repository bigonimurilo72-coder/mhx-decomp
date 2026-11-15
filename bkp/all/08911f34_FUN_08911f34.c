// FUN_08911f34 @ 08911f34 (size 176)

void FUN_08911f34(undefined4 param_1,int param_2,undefined4 *param_3,undefined4 *param_4,
                 undefined4 *param_5,undefined4 *param_6)

{
  *param_3 = 0;
  *param_4 = 0;
  *param_5 = 0;
  *param_6 = 0;
  if (-1 < param_2) {
    param_2 = param_2 * 4;
    if ((byte)(&DAT_089b52f8)[param_2] != 0xff) {
      *param_3 = *(undefined4 *)(&DAT_089b5234 + (uint)(byte)(&DAT_089b52f8)[param_2] * 0x20);
    }
    if ((byte)(&DAT_089b52f9)[param_2] != 0xff) {
      *param_4 = *(undefined4 *)(&DAT_089b5234 + (uint)(byte)(&DAT_089b52f9)[param_2] * 0x20);
    }
    if ((byte)(&DAT_089b52fa)[param_2] != 0xff) {
      *param_5 = *(undefined4 *)(&DAT_089b5234 + (uint)(byte)(&DAT_089b52fa)[param_2] * 0x20);
    }
    if ((byte)(&DAT_089b52fb)[param_2] != 0xff) {
      *param_6 = *(undefined4 *)(&DAT_089b5234 + (uint)(byte)(&DAT_089b52fb)[param_2] * 0x20);
    }
  }
  return;
}

