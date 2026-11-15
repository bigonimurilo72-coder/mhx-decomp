// FUN_08896098 @ 08896098 (size 568)

void FUN_08896098(int param_1)

{
  char cVar1;
  short sVar2;
  int iVar3;
  uint uVar4;
  float fVar5;
  
  if ((*(char *)(param_1 + 0x31c) == '\b') && (*(char *)(param_1 + 0x31e) != '\0')) {
    *(undefined4 *)(param_1 + 0x1c) = 0x42f00000;
    FUN_08804544(param_1,0x10038);
    if (*(char *)(param_1 + 0x25) == '\x01') {
      if (*(short *)(param_1 + 0x356) == 0x200) {
        if (*(int *)(param_1 + 0x8c) == 0) {
          FUN_0880701c(param_1,0x23,1,0);
          *(undefined1 *)(param_1 + 0x25) = 10;
          *(undefined1 *)(param_1 + 0x26) = 0;
          *(undefined1 *)(param_1 + 0x27) = 0;
          *(undefined4 *)(param_1 + 0x10) = 0;
        }
        sVar2 = *(short *)(param_1 + 0x356);
      }
      else {
        sVar2 = *(short *)(param_1 + 0x356);
      }
      if (sVar2 == 0x300) {
        FUN_0880701c(param_1,0x22,1,0);
        *(undefined1 *)(param_1 + 0x25) = 7;
        *(undefined4 *)(param_1 + 0x10) = 0;
        *(undefined4 *)(param_1 + 0x1c) = 0x43200000;
      }
      cVar1 = *(char *)(param_1 + 0x25);
    }
    else {
      cVar1 = *(char *)(param_1 + 0x25);
    }
    if (cVar1 == '\a') {
      FUN_08804544(param_1,0x3003f);
      fVar5 = *(float *)(param_1 + 0x1c);
      goto LAB_088961e4;
    }
    uVar4 = FUN_08922efc(&DAT_08a27878);
    if ((uVar4 & 1) != 0) {
      FUN_08804544(param_1,0x30034);
      fVar5 = *(float *)(param_1 + 0x1c);
      goto LAB_088961e4;
    }
    FUN_08804544(param_1,0x30035);
  }
  fVar5 = *(float *)(param_1 + 0x1c);
LAB_088961e4:
  if (fVar5 < 2.1474836e+09) {
    iVar3 = (int)fVar5;
  }
  else {
    iVar3 = (int)(fVar5 - 2.1474836e+09) + -0x80000000;
  }
  if (iVar3 != 0) {
    fVar5 = fVar5 - DAT_089ef680;
    *(float *)(param_1 + 0x1c) = fVar5;
  }
  if (fVar5 < 2.1474836e+09) {
    uVar4 = (uint)fVar5;
  }
  else {
    uVar4 = (int)(fVar5 - 2.1474836e+09) + 0x80000000;
  }
  if ((uVar4 & 2) == 0) {
    FUN_08960420(*(undefined4 *)(param_1 + 0xc4),0);
    fVar5 = *(float *)(param_1 + 0x1c);
  }
  else {
    FUN_08960420(*(undefined4 *)(param_1 + 0xc4),1);
    fVar5 = *(float *)(param_1 + 0x1c);
  }
  if (fVar5 < 2.1474836e+09) {
    iVar3 = (int)fVar5;
  }
  else {
    iVar3 = (int)(fVar5 - 2.1474836e+09) + -0x80000000;
  }
  if (iVar3 == 0) {
    *(undefined1 *)(param_1 + 0x31c) = 8;
  }
  else {
    *(undefined1 *)(param_1 + 0x31c) = 2;
  }
  return;
}

