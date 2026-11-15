// FUN_0885c3ac @ 0885c3ac (size 372)

void FUN_0885c3ac(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  short *psVar5;
  float *pfVar6;
  code *pcVar7;
  float *pfVar8;
  float local_20;
  float local_1c;
  undefined4 local_18;
  
  iVar2 = (uint)*(byte *)(param_1 + 0x25) * 8;
  iVar3 = param_1 + *(short *)(&DAT_089b0f38 + iVar2);
  pcVar7 = (code *)(&PTR_LAB_089b0f3c)[(uint)*(byte *)(param_1 + 0x25) * 2];
  if (*(short *)(&DAT_089b0f3a + iVar2) != 0) {
    psVar5 = (short *)(*(int *)(pcVar7 + iVar3) + *(short *)(&DAT_089b0f3a + iVar2) * 8);
    iVar3 = iVar3 + *psVar5;
    pcVar7 = *(code **)(psVar5 + 2);
  }
  (*pcVar7)(iVar3);
  FUN_08807100(param_1);
  uVar1 = FUN_088078bc(param_1);
  if (uVar1 != 0) {
    if ((uVar1 & 0x100) == 0) {
      iVar2 = *(int *)(param_1 + 0xc4);
      goto LAB_0885c4d8;
    }
    iVar2 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),10);
    local_20 = *(float *)(iVar2 + 0x30);
    local_18 = *(undefined4 *)(iVar2 + 0x38);
    pfVar6 = (float *)(&PTR_DAT_089b0ea4)[*(byte *)(param_1 + 0x6b)];
    pfVar8 = pfVar6;
    if (*pfVar6 < local_20) {
      uVar1 = 1;
      do {
        uVar4 = uVar1 & 0xff;
        uVar1 = uVar4 + 1;
        pfVar8 = pfVar6 + uVar4 * 2;
      } while (pfVar6[uVar4 * 2] < local_20);
    }
    local_1c = pfVar8[1];
    if (local_1c < *(float *)(param_1 + 0x30)) {
      iVar2 = *(int *)(param_1 + 0xc4);
      local_1c = *(float *)(param_1 + 0x30);
      goto LAB_0885c4d8;
    }
    FUN_0894dd34(0x8a,&local_20,*(undefined2 *)(param_1 + 0x66));
  }
  iVar2 = *(int *)(param_1 + 0xc4);
LAB_0885c4d8:
  iVar2 = *(int *)(iVar2 + 0x80) + 0x8c0;
  FUN_08927d68(iVar2,iVar2,(int)*(short *)(param_1 + 0x88));
  if (*(int *)(param_1 + 0x78) != 0) {
    FUN_08846080();
  }
  FUN_0885c974(param_1);
  return;
}

