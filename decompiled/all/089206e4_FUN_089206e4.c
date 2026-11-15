// FUN_089206e4 @ 089206e4 (size 268)

int FUN_089206e4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
                undefined4 *param_5)

{
  int iVar1;
  
  FUN_089200f8();
  FUN_0891f984();
  iVar1 = FUN_0891fd70(param_1,param_2,param_3);
  if (iVar1 < 0) goto switchD_08920790_caseD_80630006;
  iVar1 = sceAtracGetSecondBufferInfo(*(undefined4 *)(param_1 + 8),param_4,param_5);
  if (iVar1 < -0x7f9cffdd) {
    switch(iVar1) {
    case -0x7f9cfffb:
    case -0x7f9cfff0:
      *param_4 = 0;
      *param_5 = 0;
      *(undefined4 *)(param_1 + 0x140) = 0;
      *(undefined4 *)(param_1 + 0x144) = 0;
      break;
    case -0x7f9cffde:
      goto switchD_08920790_caseD_80630022;
    }
  }
  else {
    if (iVar1 != 0) goto switchD_08920790_caseD_80630006;
switchD_08920790_caseD_80630022:
    *(undefined4 *)(param_1 + 0x140) = param_2;
    iVar1 = 0;
    *(undefined4 *)(param_1 + 0x144) = param_3;
  }
switchD_08920790_caseD_80630006:
  FUN_0891f9ac();
  return iVar1;
}

