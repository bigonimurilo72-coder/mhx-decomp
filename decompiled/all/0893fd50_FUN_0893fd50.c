// FUN_0893fd50 @ 0893fd50 (size 396)

void FUN_0893fd50(int param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  float fVar5;
  undefined4 uVar6;
  
  FUN_08940590();
  if (*(char *)(param_1 + 0x77) == '\0') {
    FUN_08942784(param_1);
    fVar5 = *(float *)(param_1 + 0x1c);
  }
  else if (*(char *)(param_1 + 0x26) == '\t') {
    fVar5 = *(float *)(param_1 + 0x1c);
  }
  else {
    FUN_089402bc(param_1);
    fVar5 = *(float *)(param_1 + 0x1c);
  }
  if (fVar5 < 2.1474836e+09) {
    uVar3 = (uint)fVar5;
  }
  else {
    uVar3 = (int)(fVar5 - 2.1474836e+09) + 0x80000000;
  }
  if ((uVar3 & 2) == 0) {
    FUN_08960420(*(undefined4 *)(param_1 + 0xc4),0);
    cVar1 = *(char *)(param_1 + 0x25);
  }
  else {
    FUN_08960420(*(undefined4 *)(param_1 + 0xc4),1);
    cVar1 = *(char *)(param_1 + 0x25);
  }
  if (cVar1 == '\x02') {
    FUN_0893fedc(param_1);
    return;
  }
  FUN_08941140(param_1);
  iVar2 = DAT_08a27a00;
  if (*(char *)(param_1 + 0x76) == '\x01') {
    if (*(char *)(param_1 + 0x77) == '\0') {
      uVar4 = *(undefined4 *)(param_1 + 0x30);
      uVar6 = *(undefined4 *)(param_1 + 0x34);
      *(undefined4 *)(DAT_08a27a00 + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
      *(undefined4 *)(iVar2 + 0x30) = uVar4;
      *(undefined4 *)(iVar2 + 0x34) = uVar6;
    }
    else {
      iVar2 = *(int *)(param_1 + 0xa8);
      if ((iVar2 != 0) && (*(int *)(param_1 + 0xac) == *(int *)(iVar2 + 8))) {
        uVar4 = *(undefined4 *)(param_1 + 0x30);
        uVar6 = *(undefined4 *)(param_1 + 0x34);
        *(undefined4 *)(iVar2 + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
        *(undefined4 *)(iVar2 + 0x30) = uVar4;
        *(undefined4 *)(iVar2 + 0x34) = uVar6;
      }
    }
  }
  return;
}

