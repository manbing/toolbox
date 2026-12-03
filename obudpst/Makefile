include $(TOPDIR)/rules.mk

PKG_NAME := obudpst
PKG_VERSION := 9.1.0
PKG_RELEASE := 1

PKG_SOURCE_PROTO := git
PKG_SOURCE_URL := https://github.com/BroadbandForum/obudpst.git
PKG_MIRROR_HASH:=
PKG_SOURCE_VERSION := ceb8917d6b8cf1089ff488e19e06c2b52cfbff85

include $(INCLUDE_DIR)/package.mk
include $(INCLUDE_DIR)/cmake.mk

define Package/obudpst
  SECTION:=net
  CATEGORY:=Network
  SUBMENU:=Broadband
  TITLE:=Open Broadband-UDP Speed Test
endef

define Package/obudpst/description
  Open Broadband-UDP Speed Test (OB-UDPST) is a client/server software
  utility to demonstrate one approach of doing IP capacity measurements
endef

TARGET_CFLAGS +=
CMAKE_OPTIONS +=

define Package/obudpst/install
  $(INSTALL_DIR) $(1)/usr/bin
  $(INSTALL_BIN) $(PKG_BUILD_DIR)/udpst $(1)/usr/bin/
endef

define Build/Install
endef

$(eval $(call BuildPackage,obudpst))
