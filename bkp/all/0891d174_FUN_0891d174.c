// FUN_0891d174 @ 0891d174 (size 240)

void FUN_0891d174(int *param_1)

{
  if (DAT_089d2810 != *param_1) {
    FUN_08984fa4();
  }
  if ((DAT_089d2814 != param_1[1]) || (DAT_089d2818 != param_1[2])) {
    FUN_08984fe0();
  }
  if ((DAT_089d281c != param_1[3]) || (DAT_089d2820 != param_1[4])) {
    FUN_08984f58();
  }
  if ((DAT_089d2824 == param_1[5]) && (DAT_089d2828 == param_1[6])) {
    DAT_089d2810 = *param_1;
  }
  else {
    FUN_08984f0c();
    DAT_089d2810 = *param_1;
  }
  DAT_089d2814 = param_1[1];
  DAT_089d2818 = param_1[2];
  DAT_089d281c = param_1[3];
  DAT_089d2820 = param_1[4];
  DAT_089d2824 = param_1[5];
  DAT_089d2828 = param_1[6];
  return;
}

