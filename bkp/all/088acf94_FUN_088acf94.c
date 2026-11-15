// FUN_088acf94 @ 088acf94 (size 508)

/* WARNING: Removing unreachable block (ram,0x088acfb4) */

void FUN_088acf94(int param_1)

{
  bool bVar1;
  char cVar2;
  byte bVar3;
  int iVar4;
  float fVar5;
  
  if (*(byte *)(param_1 + 0x26) == 0) {
    fVar5 = *(float *)(param_1 + 0x10) - DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar5;
    if (fVar5 < 2.1474836e+09) {
      bVar1 = (int)fVar5 == 0;
    }
    else {
      bVar1 = (int)(fVar5 - 2.1474836e+09) == -0x80000000;
    }
    if (bVar1) {
      FUN_08804544(param_1,0x10070);
      *(undefined1 *)(param_1 + 0x8d) = 0;
      FUN_0880701c(param_1,0x35,1,0x10);
      FUN_08960420(*(undefined4 *)(param_1 + 0xc4),0);
      *(undefined1 *)(*(int *)(*(int *)(param_1 + 0xc4) + 0x7c) + 0x390) = 1;
      *(undefined1 *)(*(int *)(*(int *)(param_1 + 0xc4) + 0x7c) + 0xc00) = 1;
      *(undefined1 *)(*(int *)(*(int *)(param_1 + 0xc4) + 0x7c) + 0x1470) = 1;
      *(undefined1 *)(*(int *)(*(int *)(param_1 + 0xc4) + 0x7c) + 0x1560) = 1;
      iVar4 = *(int *)(param_1 + 0x84);
      if (iVar4 == 0) {
        cVar2 = *(char *)(param_1 + 0x26);
      }
      else if (*(int *)(param_1 + 0x88) == *(int *)(iVar4 + 8)) {
        FUN_08960420(*(undefined4 *)(iVar4 + 0xc4),0);
        *(undefined1 *)(*(int *)(*(int *)(*(int *)(param_1 + 0x84) + 0xc4) + 0x7c) + 0xc0) = 1;
        *(undefined1 *)(*(int *)(*(int *)(*(int *)(param_1 + 0x84) + 0xc4) + 0x7c) + 0x570) = 1;
        cVar2 = *(char *)(param_1 + 0x26);
      }
      else {
        cVar2 = *(char *)(param_1 + 0x26);
      }
      *(undefined1 *)(param_1 + 0x94) = 0;
      *(char *)(param_1 + 0x26) = cVar2 + '\x01';
    }
    FUN_088040d8(param_1);
    FUN_0880e1d0(param_1);
    if (*(char *)(param_1 + 0x27) == '\0') {
      bVar3 = *(byte *)(param_1 + 0x94);
    }
    else {
      FUN_08807100(param_1);
      bVar3 = *(byte *)(param_1 + 0x94);
    }
  }
  else if (*(byte *)(param_1 + 0x26) < 2) {
    if (*(char *)(param_1 + 0xdb) != '\0') {
      FUN_088a927c(param_1);
    }
    FUN_08807100(param_1);
    bVar3 = *(byte *)(param_1 + 0x94);
  }
  else {
    bVar3 = *(byte *)(param_1 + 0x94);
  }
  if (((bVar3 != 0) && ((bVar3 & 0x80) == 0)) && ((*(ushort *)(param_1 + 0x14e) & 2) != 0)) {
    *(byte *)(param_1 + 0x94) = bVar3 | 0x80;
    FUN_08804544(param_1,0x1002e);
  }
  return;
}

