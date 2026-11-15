// FUN_08935afc @ 08935afc (size 464)

void FUN_08935afc(int param_1)

{
  byte bVar1;
  short sVar2;
  undefined4 uVar3;
  char cVar4;
  int iVar5;
  float fVar6;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  fVar6 = *(float *)(param_1 + 0x2c);
  if (*(float *)(&DAT_089bae50 + (uint)*(byte *)(param_1 + 0x92) * 4) <= fVar6) {
    uVar3 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),1);
    iVar5 = FUN_0894eac0(uVar3,param_1,0x93,*(undefined2 *)(param_1 + 0x66),0);
    *(int *)(param_1 + 0x9c) = iVar5;
    fVar6 = *(float *)(param_1 + 0x2c);
    if (iVar5 != 0) {
      *(undefined4 *)(param_1 + 0xa0) = *(undefined4 *)(iVar5 + 8);
    }
    *(char *)(param_1 + 0x92) = *(char *)(param_1 + 0x92) + '\x01';
  }
  if (*(float *)(&DAT_089bae64 + (uint)*(byte *)(param_1 + 0x93) * 4) <= fVar6) {
    if (*(int *)(param_1 + 0x9c) == 0) {
      cVar4 = *(char *)(param_1 + 0x93);
    }
    else if (*(int *)(param_1 + 0xa0) == *(int *)(*(int *)(param_1 + 0x9c) + 8)) {
      FUN_0894e5c4();
      *(undefined4 *)(param_1 + 0x9c) = 0;
      cVar4 = *(char *)(param_1 + 0x93);
    }
    else {
      cVar4 = *(char *)(param_1 + 0x93);
    }
    *(char *)(param_1 + 0x93) = cVar4 + '\x01';
    bVar1 = *(byte *)(param_1 + 0x9a);
  }
  else {
    bVar1 = *(byte *)(param_1 + 0x9a);
  }
  sVar2 = *(short *)(param_1 + 0x66);
  iVar5 = (uint)bVar1 * 0x10;
  if (sVar2 == *(short *)(&DAT_089bae84 + iVar5)) {
    if (sVar2 == 0x4000) {
      if (*(float *)(&DAT_089bae80 + iVar5) <= *(float *)(param_1 + 0x2c)) {
        local_20 = *(undefined4 *)(&DAT_089bae78 + iVar5);
        local_1c = *(undefined4 *)(&DAT_089bae7c + iVar5);
        local_18 = *(undefined4 *)(param_1 + 0x34);
        FUN_0894dd34(0x94,&local_20,0x4000);
        FUN_08804544(param_1,0x1002f);
        *(char *)(param_1 + 0x9a) = *(char *)(param_1 + 0x9a) + '\x01';
      }
    }
    else if (*(float *)(param_1 + 0x2c) <= *(float *)(&DAT_089bae80 + iVar5)) {
      local_20 = *(undefined4 *)(&DAT_089bae78 + iVar5);
      local_1c = *(undefined4 *)(&DAT_089bae7c + iVar5);
      local_18 = *(undefined4 *)(param_1 + 0x34);
      FUN_0894dd34(0x94,&local_20,sVar2);
      FUN_08804544(param_1,0x1002f);
      *(char *)(param_1 + 0x9a) = *(char *)(param_1 + 0x9a) + '\x01';
    }
  }
  return;
}

