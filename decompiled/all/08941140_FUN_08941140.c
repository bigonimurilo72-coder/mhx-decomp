// FUN_08941140 @ 08941140 (size 628)

void FUN_08941140(int param_1)

{
  char cVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  short *psVar5;
  code *pcVar6;
  float fVar7;
  
  uVar3 = (uint)*(byte *)(param_1 + 0x26);
  if (uVar3 == 9) goto LAB_089412b0;
  if (*(char *)(param_1 + 0x77) == '\0') {
    cVar1 = *(char *)(param_1 + 0x75);
  }
  else {
    if ((*(int *)(param_1 + 0x9c) == 0) ||
       (*(int *)(param_1 + 0xa0) != *(int *)(*(int *)(param_1 + 0x9c) + 8))) {
      *(undefined1 *)(param_1 + 0x24) = 3;
      return;
    }
    cVar1 = *(char *)(param_1 + 0x75);
  }
  if (cVar1 == '\0') goto LAB_089412b0;
  *(undefined1 *)(param_1 + 0x75) = 0;
  *(undefined2 *)(param_1 + 0x82) = *(undefined2 *)(param_1 + 0x318);
  if (*(short *)(param_1 + 0x314) == 0) {
    if (*(char *)(param_1 + 0x77) == '\0') {
LAB_08941250:
      iVar4 = *(int *)(param_1 + 0x94);
    }
    else {
      iVar4 = *(int *)(param_1 + 0x9c);
      *(undefined4 *)(param_1 + 0x1c) = 0x40a00000;
      if (iVar4 == 0) goto LAB_08941250;
      if (*(int *)(param_1 + 0xa0) == *(int *)(iVar4 + 8)) {
        (**(code **)(*(int *)(iVar4 + 0xb0) + 0xc))
                  (iVar4 + *(short *)(*(int *)(iVar4 + 0xb0) + 8),3);
        goto LAB_08941250;
      }
      iVar4 = *(int *)(param_1 + 0x94);
    }
    if ((iVar4 != 0) && (*(int *)(param_1 + 0x90) == *(int *)(iVar4 + 8))) {
      (**(code **)(*(int *)(iVar4 + 0xb0) + 0xc))(iVar4 + *(short *)(*(int *)(iVar4 + 0xb0) + 8),3);
      *(undefined4 *)(param_1 + 0x94) = 0;
    }
    *(undefined1 *)(param_1 + 0x26) = 9;
    *(undefined1 *)(param_1 + 0x27) = 0;
  }
  else {
    *(undefined1 *)(param_1 + 0x26) = 8;
    *(undefined1 *)(param_1 + 0x27) = 0;
    *(undefined4 *)(param_1 + 0x14) = 0x41200000;
    if (*(char *)(param_1 + 0x77) == '\0') {
      *(undefined4 *)(param_1 + 0x1c) = 0x42f00000;
    }
    else {
      *(undefined4 *)(param_1 + 0x1c) = 0x40a00000;
    }
  }
  FUN_08804544(param_1,0x2000a);
  uVar3 = (uint)*(byte *)(param_1 + 0x26);
LAB_089412b0:
  iVar4 = param_1 + *(short *)(&DAT_089bbb78 + uVar3 * 8);
  pcVar6 = (code *)(&PTR_FUN_089bbb7c)[uVar3 * 2];
  if (*(short *)(&DAT_089bbb7a + uVar3 * 8) != 0) {
    psVar5 = (short *)(*(int *)(pcVar6 + iVar4) + *(short *)(&DAT_089bbb7a + uVar3 * 8) * 8);
    iVar4 = iVar4 + *psVar5;
    pcVar6 = *(code **)(psVar5 + 2);
  }
  (*pcVar6)(iVar4);
  FUN_08807100(param_1);
  FUN_0880def0(param_1);
  FUN_08942468(param_1);
  fVar7 = *(float *)(param_1 + 0x1c);
  if (fVar7 < 2.1474836e+09) {
    iVar4 = (int)fVar7;
  }
  else {
    iVar4 = (int)(fVar7 - 2.1474836e+09) + -0x80000000;
  }
  if (iVar4 != 0) {
    fVar7 = fVar7 - DAT_089ef680;
    *(float *)(param_1 + 0x1c) = fVar7;
    if (fVar7 < 2.1474836e+09) {
      bVar2 = (int)fVar7 == 0;
    }
    else {
      bVar2 = (int)(fVar7 - 2.1474836e+09) == -0x80000000;
    }
    if (bVar2) {
      *(undefined1 *)(param_1 + 0x74) = 0;
    }
  }
  return;
}

