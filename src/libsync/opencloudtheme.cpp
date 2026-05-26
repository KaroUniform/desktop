/*
 * Copyright (C) by Klaas Freitag <freitag@owncloud.com>
 *
 * This program is free software; you can redistribute it and/or modify
 * it under the terms of the GNU General Public License as published by
 * the Free Software Foundation; either version 2 of the License, or
 * (at your option) any later version.
 *
 * This program is distributed in the hope that it will be useful, but
 * WITHOUT ANY WARRANTY; without even the implied warranty of MERCHANTABILITY
 * or FITNESS FOR A PARTICULAR PURPOSE. See the GNU General Public License
 * for more details.
 */

#include "opencloudtheme.h"

#include <QCoreApplication>
#include <QIcon>
#include <QString>
#include <QVariant>

namespace OCC {

OpenCloudTheme::OpenCloudTheme()
    : Theme()
{
}

QColor OpenCloudTheme::wizardHeaderBackgroundColor() const
{
    return QColor("#20434F");
}

QColor OpenCloudTheme::wizardHeaderTitleColor() const
{
    return Qt::white;
}

QIcon OpenCloudTheme::wizardHeaderLogo() const
{
    return Resources::themeUniversalIcon(QStringLiteral("wizard_logo"));
}

QmlButtonColor OpenCloudTheme::primaryButtonColor() const
{
    return {"#E2BAFF", "#19353F", "#DADADA"};
}

QmlButtonColor OpenCloudTheme::secondaryButtonColor() const
{
    return {"#CA8DF5", "#19353F", "#B0B0B0"};
}

QString OpenCloudTheme::openIdConnectScopes() const
{
    // Include "groups" so IDPs whose group claim is scope-gated (Authelia,
    // default-config Keycloak, Authentik) emit it, enabling server-side
    // role mapping via PROXY_ROLE_ASSIGNMENT_OIDC_CLAIM. See issue #217.
    return QStringLiteral("openid offline_access email profile groups");
}
}
