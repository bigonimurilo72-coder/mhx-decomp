// FUN_0885c520 @ 0885c520 (size 756)

void FUN_0885c520(int param_1)

{
  char cVar1;
  undefined1 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  float *pfVar6;
  float *pfVar7;
  float fVar8;
  undefined4 local_30;
  float local_2c;
  undefined4 local_28;
  float local_24;
  float local_20;
  undefined4 local_1c;
  
  cVar1 = *(char *)(param_1 + 0x25);
  if (cVar1 == '\x14') {
    fVar8 = *(float *)(param_1 + 0x10) + DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar8;
    if (fVar8 < 2.1474836e+09) {
      uVar3 = (uint)fVar8;
    }
    else {
      uVar3 = (int)(fVar8 - 2.1474836e+09) + 0x80000000;
    }
    if ((uVar3 & 0xf) == 8) {
      if (fVar8 < 2.1474836e+09) {
        uVar2 = (&DAT_089b0f58)[((int)fVar8 & 0xf0U) >> 4];
      }
      else {
        uVar2 = (&DAT_089b0f58)[((int)(fVar8 - 2.1474836e+09) + 0x80000000U & 0xf0) >> 4];
      }
      FUN_0885bcb4(param_1,1,uVar2);
    }
    if (*(char *)(param_1 + 0xdb) != '\0') {
      local_30 = *(undefined4 *)(param_1 + 0x2c);
      local_28 = *(undefined4 *)(param_1 + 0x34);
      local_2c = *(float *)(param_1 + 0x30) + 12.5;
      FUN_08946f10(&local_30,3);
      *(undefined1 *)(param_1 + 0x24) = 3;
      *(undefined1 *)(param_1 + 0x25) = 0;
    }
  }
  else if (cVar1 == '\n') {
    *(undefined4 *)(param_1 + 0x20) = 0;
    *(undefined1 *)(param_1 + 0x31d) = 0;
    if (*(int *)(param_1 + 0x74) != 0) {
      *(undefined1 *)(*(int *)(param_1 + 0x74) + 0x24) = 2;
      *(undefined1 *)(*(int *)(param_1 + 0x74) + 0x25) = 0;
      *(undefined4 *)(param_1 + 0x74) = 0;
    }
    uVar3 = FUN_08922efc(&DAT_08a27878);
    if ((uVar3 & 1) == 0) {
      FUN_0880701c(param_1,0x15,1,0x10);
    }
    else {
      FUN_0880701c(param_1,0x13,1,0x10);
    }
    *(undefined2 *)(param_1 + 0x314) = 0;
    *(undefined1 *)(param_1 + 0x25) = 0x14;
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  else if (cVar1 == '\0') {
    *(undefined4 *)(param_1 + 0x20) = 0;
    *(undefined1 *)(param_1 + 0x31d) = 0;
    if (*(int *)(param_1 + 0x74) != 0) {
      *(undefined1 *)(*(int *)(param_1 + 0x74) + 0x24) = 2;
      *(undefined1 *)(*(int *)(param_1 + 0x74) + 0x25) = 0;
      *(undefined4 *)(param_1 + 0x74) = 0;
    }
    FUN_0880701c(param_1,0x14,1,0x10);
    *(undefined1 *)(param_1 + 0x25) = 0x14;
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  FUN_08807100(param_1);
  uVar3 = FUN_088078bc(param_1);
  if ((uVar3 != 0) && ((uVar3 & 0x100) != 0)) {
    iVar4 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),10);
    local_24 = *(float *)(iVar4 + 0x30);
    local_1c = *(undefined4 *)(iVar4 + 0x38);
    pfVar6 = (float *)(&PTR_DAT_089b0ea4)[*(byte *)(param_1 + 0x6b)];
    pfVar7 = pfVar6;
    if (*pfVar6 < local_24) {
      uVar3 = 1;
      do {
        uVar5 = uVar3 & 0xff;
        uVar3 = uVar5 + 1;
        pfVar7 = pfVar6 + uVar5 * 2;
      } while (pfVar6[uVar5 * 2] < local_24);
    }
    local_20 = pfVar7[1];
    if (*(float *)(param_1 + 0x30) <= local_20) {
      FUN_0894dd34(0x8a,&local_24,*(undefined2 *)(param_1 + 0x66));
    }
  }
  return;
}

