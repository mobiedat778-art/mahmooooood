# *************************************************************************** #
#                                                                             #
#                                                        :::      ::::::::    #
#    ft_harvest_total.py                               :+:      :+:    :+:    #
#                                                    +:+ +:+         +:+      #
#    By: mobaidat <mobaidat@learner.42.tech>       +#+  +:+       +#+         #
#                                                +#+#+#+#+#+   +#+            #
#    Created: 2026/12/30 14:49:43 by mobaidat         #+#    #+#              #
#    Updated: 2026/12/30 17:11:24 by mobaidat        ###   ########.fr        #
#                                                                             #
# *************************************************************************** #

def ft_harvest_total():
    day1 = int(input("Day 1 harvest: "))
    day2 = int(input("Day 2 harvest: "))
    day3 = int(input("Day 3 harvest: "))
    print("Total harvest:", (day1 + day2 + day3))
