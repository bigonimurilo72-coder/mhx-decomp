// FUN_08943d08 @ 08943d08 (size 660)

void FUN_08943d08(int param_1)

{
  byte bVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  short *psVar5;
  code *pcVar6;
  int iVar7;
  float fVar8;
  
  if (*(char *)(param_1 + 0x26) != '\n') {
    if (*(char *)(param_1 + 0x75) != '\0') {
      *(undefined1 *)(param_1 + 0x75) = 0;
      *(undefined2 *)(param_1 + 0x82) = *(undefined2 *)(param_1 + 0x318);
      *(undefined1 *)(param_1 + 0x26) = 9;
      *(undefined1 *)(param_1 + 0x27) = 0;
      *(undefined4 *)(param_1 + 0x14) = 0x41200000;
      *(undefined4 *)(param_1 + 0x1c) = 0x42700000;
      FUN_08804544(param_1,0x2000a);
    }
    if (0.0 < *(float *)(DAT_08a27a00 + 0x330)) {
      bVar1 = *(byte *)(param_1 + 0x26);
      goto LAB_08943dfc;
    }
    iVar4 = *(int *)(param_1 + 0x94);
    if ((iVar4 != 0) && (*(int *)(param_1 + 0x90) == *(int *)(iVar4 + 8))) {
      (**(code **)(*(int *)(iVar4 + 0xb0) + 0xc))(iVar4 + *(short *)(*(int *)(iVar4 + 0xb0) + 8),3);
      *(undefined4 *)(param_1 + 0x94) = 0;
    }
    *(undefined1 *)(param_1 + 0x26) = 10;
    *(undefined1 *)(param_1 + 0x27) = 0;
  }
  bVar1 = *(byte *)(param_1 + 0x26);
LAB_08943dfc:
  iVar4 = (uint)bVar1 * 8;
  iVar7 = param_1 + *(short *)(&DAT_089bbc30 + iVar4);
  pcVar6 = (code *)(&PTR_FUN_089bbc34)[(uint)bVar1 * 2];
  if (*(short *)(&DAT_089bbc32 + iVar4) != 0) {
    psVar5 = (short *)(*(int *)(pcVar6 + iVar7) + *(short *)(&DAT_089bbc32 + iVar4) * 8);
    iVar7 = iVar7 + *psVar5;
    pcVar6 = *(code **)(psVar5 + 2);
  }
  (*pcVar6)(iVar7);
  FUN_08807100(param_1);
  cVar2 = *(char *)(*(int *)(param_1 + 200) + 0xba);
  if ((((cVar2 == '\v') || (cVar2 == '(')) || (cVar2 == ')')) || (cVar2 == '*')) {
    FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),4,0x8000000);
    FUN_08963ea4(*(undefined4 *)(param_1 + 0xc4),5,0x8000000);
    FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),6,0x8000000);
  }
  else {
    FUN_08963ea4(*(undefined4 *)(param_1 + 0xc4),4,0x8000000);
    FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),5,0x8000000);
    FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),6,0x8000000);
  }
  FUN_0880def0(param_1);
  FUN_08944a30(param_1);
  FUN_08943314(param_1);
  fVar8 = *(float *)(param_1 + 0x1c);
  if (fVar8 < 2.1474836e+09) {
    iVar4 = (int)fVar8;
  }
  else {
    iVar4 = (int)(fVar8 - 2.1474836e+09) + -0x80000000;
  }
  if (iVar4 != 0) {
    fVar8 = fVar8 - DAT_089ef680;
    *(float *)(param_1 + 0x1c) = fVar8;
    if (fVar8 < 2.1474836e+09) {
      bVar3 = (int)fVar8 == 0;
    }
    else {
      bVar3 = (int)(fVar8 - 2.1474836e+09) == -0x80000000;
    }
    if (bVar3) {
      *(undefined1 *)(param_1 + 0x74) = 0;
    }
  }
  return;
}

