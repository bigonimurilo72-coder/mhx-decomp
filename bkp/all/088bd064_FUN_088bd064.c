// FUN_088bd064 @ 088bd064 (size 352)

void FUN_088bd064(int param_1)

{
  char cVar1;
  bool bVar2;
  uint uVar3;
  undefined1 uVar4;
  undefined2 *puVar5;
  int iVar6;
  undefined2 uVar7;
  float fVar8;
  
  uVar3 = (uint)*(ushort *)(param_1 + 0x74);
  if (uVar3 == 0xffff) {
    return;
  }
  fVar8 = *(float *)(param_1 + 0x1c);
  cVar1 = (&DAT_089b2f36)[uVar3 * 8];
  if (fVar8 < 2.1474836e+09) {
    bVar2 = (int)fVar8 != 0;
  }
  else {
    bVar2 = (int)(fVar8 - 2.1474836e+09) != -0x80000000;
  }
  if (bVar2) {
    iVar6 = (uint)*(ushort *)(&DAT_089b2f32 + uVar3 * 8) * 8;
    puVar5 = (undefined2 *)(&DAT_089b2f30 + iVar6);
    uVar7 = *puVar5;
    if (uVar3 == 9) {
LAB_088bd120:
      *(undefined4 *)(param_1 + 0x1c) = 0;
      goto LAB_088bd144;
    }
    if (*(short *)(param_1 + 0x76) == 4) {
      if (uVar3 == 0) goto LAB_088bd120;
      uVar4 = (&DAT_089b2f37)[iVar6];
    }
    else {
      uVar4 = (&DAT_089b2f37)[iVar6];
    }
  }
  else {
    puVar5 = (undefined2 *)(&DAT_089b2f30 + uVar3 * 8);
    uVar7 = *puVar5;
    if ((cVar1 == '\0') && (*(ushort *)(param_1 + 0x76) == uVar3)) {
      return;
    }
LAB_088bd144:
    uVar4 = *(undefined *)((int)puVar5 + 7);
  }
  FUN_088ba188(param_1,uVar4);
  iVar6 = (uint)*(ushort *)(param_1 + 0x74) * 8;
  if (cVar1 == '\x02') {
    if ((uint)*(ushort *)(param_1 + 0x74) != (uint)*(ushort *)(param_1 + 0x76)) {
      uVar4 = (&DAT_089b2f35)[iVar6];
      goto LAB_088bd17c;
    }
    *(short *)(param_1 + 0xe0) = (short)*(undefined4 *)(param_1 + 0xe8);
  }
  uVar4 = (&DAT_089b2f35)[iVar6];
LAB_088bd17c:
  FUN_0880701c(param_1,uVar7,uVar4,0x10);
  *(undefined2 *)(param_1 + 0xe0) = 0;
  *(undefined2 *)(param_1 + 0x76) = *(undefined2 *)(param_1 + 0x74);
  *(undefined2 *)(param_1 + 0x74) = 0xffff;
  return;
}

