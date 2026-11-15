// FUN_08958e44 @ 08958e44 (size 212)

void FUN_08958e44(void)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  
  puVar6 = &DAT_089f2a00;
  uVar2 = FUN_088185c8(&DAT_089f2a00,0x13,1);
  uVar5 = 0;
  bVar1 = uVar2 != 0;
  puVar4 = puVar6;
  if (bVar1) {
    do {
      if ((*(char *)(puVar4[1] + 0x24) == '\x01') && ((*(uint *)(puVar4[1] + 0x78) & 2) != 0))
      break;
      uVar5 = uVar5 + 1;
      bVar1 = uVar5 < uVar2;
      puVar4 = puVar4 + 1;
    } while (bVar1);
  }
  if (bVar1) {
    uVar2 = FUN_088185c8(&DAT_089f2a00,0x13,0);
    uVar5 = 0;
    if (uVar2 != 0) {
      do {
        iVar3 = puVar6[1];
        if (*(char *)(iVar3 + 0x24) == '\x01') {
          *(uint *)(iVar3 + 0x78) = *(uint *)(iVar3 + 0x78) | 1;
        }
        uVar5 = uVar5 + 1;
        puVar6 = puVar6 + 1;
      } while (uVar5 < uVar2);
    }
  }
  return;
}

