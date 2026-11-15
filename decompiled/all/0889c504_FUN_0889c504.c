// FUN_0889c504 @ 0889c504 (size 512)

void FUN_0889c504(int param_1)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  float fVar5;
  
  fVar5 = *(float *)(param_1 + 0x1c);
  if (fVar5 < 2.1474836e+09) {
    bVar1 = (int)fVar5 == 0;
  }
  else {
    bVar1 = (int)(fVar5 - 2.1474836e+09) == -0x80000000;
  }
  if (((bVar1) && (*(char *)(param_1 + 0x31c) != '\0')) && (*(char *)(param_1 + 0x31e) != '\0')) {
    *(undefined4 *)(param_1 + 0x1c) = 0x42f00000;
    FUN_08804544(param_1,0x10038);
    fVar5 = *(float *)(param_1 + 0x1c);
    if (*(char *)(param_1 + 0x71) != '\0') {
      *(undefined1 *)(param_1 + 0x25) = 8;
      *(undefined1 *)(param_1 + 0x26) = 0;
    }
  }
  if (fVar5 < 2.1474836e+09) {
    iVar3 = (int)fVar5;
  }
  else {
    iVar3 = (int)(fVar5 - 2.1474836e+09) + -0x80000000;
  }
  if (iVar3 != 0) {
    fVar5 = fVar5 - DAT_089ef680;
    *(float *)(param_1 + 0x1c) = fVar5;
    if (fVar5 < 2.1474836e+09) {
      uVar4 = (uint)fVar5;
    }
    else {
      uVar4 = (int)(fVar5 - 2.1474836e+09) + 0x80000000;
    }
    if ((uVar4 & 2) != 0) {
      FUN_08960420(*(undefined4 *)(param_1 + 0xc4),1);
      if (*(int *)(param_1 + 0xa0) == 0) {
        cVar2 = *(char *)(param_1 + 0x72);
      }
      else if (*(char *)(param_1 + 0x74) == '\0') {
        FUN_08960420(*(undefined4 *)(*(int *)(param_1 + 0xa0) + 0xc4),1);
        cVar2 = *(char *)(param_1 + 0x72);
      }
      else {
        cVar2 = *(char *)(param_1 + 0x72);
      }
      goto LAB_0889c690;
    }
    FUN_08960420(*(undefined4 *)(param_1 + 0xc4),0);
    if (*(int *)(param_1 + 0xa0) == 0) {
      cVar2 = *(char *)(param_1 + 0x72);
      goto LAB_0889c690;
    }
    if (*(char *)(param_1 + 0x74) != '\0') {
      cVar2 = *(char *)(param_1 + 0x72);
      goto LAB_0889c690;
    }
    FUN_08960420(*(undefined4 *)(*(int *)(param_1 + 0xa0) + 0xc4),0);
  }
  cVar2 = *(char *)(param_1 + 0x72);
LAB_0889c690:
  if (cVar2 == '\0') {
    fVar5 = *(float *)(param_1 + 0x1c);
  }
  else {
    if (*(char *)(param_1 + 0x74) != '\0') {
      *(undefined1 *)(param_1 + 0x31c) = 0;
      return;
    }
    fVar5 = *(float *)(param_1 + 0x1c);
  }
  if (fVar5 < 2.1474836e+09) {
    iVar3 = (int)fVar5;
  }
  else {
    iVar3 = (int)(fVar5 - 2.1474836e+09) + -0x80000000;
  }
  if (iVar3 == 0) {
    *(undefined1 *)(param_1 + 0x31c) = 9;
  }
  else {
    *(undefined1 *)(param_1 + 0x31c) = 2;
  }
  return;
}

